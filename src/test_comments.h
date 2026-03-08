/**
 * @file test_comments.h
 * @brief Test different comment formats for mkdocs-cdoc
 */

/* ===== 1. JAVADOC STYLE (standard) ===== */

/**
 * Calculate sum of two integers
 * @param a First integer
 * @param b Second integer
 * @return Sum of a and b
 */
int add_javadoc(int a, int b);

/**
 * Check if a number is positive
 * @param value Number to check
 * @return 1 if positive, 0 if zero or negative
 */
int is_positive(int value);

/* ===== 2. reST STYLE (Python docstring style) ===== */

/**
 * Calculate difference of two integers
 * :param a: First integer
 * :param b: Second integer
 * :returns: a - b
 */
int subtract_rest(int a, int b);

/**
 * Calculate product of two integers
 * :param x: First factor
 * :param y: Second factor
 * :returns: x * y
 */
int multiply_rest(int x, int y);

/* ===== 3. QT STYLE ===== */

/*!
 * Calculate quotient of two integers
 * \param a Dividend
 * \param b Divisor
 * \return a / b (integer division)
 */
int divide_qt(int a, int b);

/*!
 * Calculate power of a number
 * \param base Base number
 * \param exp Exponent
 * \return base^exp
 */
int power_qt(int base, int exp);

/* ===== 4. MIXED STYLES (combination) ===== */

/**
 * Calculate remainder of division
 * @param a Dividend
 * :param b: Divisor
 * @return a % b
 * :returns: 0 if b = 0
 */
int modulo_mixed(int a, int b);

/**
 * Find maximum of two numbers
 * @param x First number
 * :param y: Second number
 * @returns: Larger of x and y
 */
int max_mixed(int x, int y);

/* ===== 5. INLINE COMMENTS (member documentation) ===== */

/**
 * @brief Represents a book in library
 */
struct Book {
    int id;           /**< Unique book identifier */
    char title[100];  /**< Book title */
    char author[50];  /**< Author name */
    float price;      /**< Price in USD */
    int in_stock;     /**< Availability (1 = yes, 0 = no) */
};

/**
 * @brief Represents a point in 3D space
 */
struct Point3D {
    float x;  /**< X coordinate */
    float y;  /**< Y coordinate */
    float z;  /**< Z coordinate */
};

/* ===== 6. MULTI-LINE WITHOUT TAGS ===== */

/**
 * This function demonstrates a multi-line description
 * without any @param or @return tags.
 * It simply prints a greeting message.
 * The function takes no parameters and returns nothing.
 */
void say_hello(void);

/**
 * This is another example of a function with
 * only a description but no structured tags.
 * It shows how the plugin handles plain text.
 */
void show_help(void);

/* ===== 7. MISSING INFORMATION ===== */

/**
 * Function with missing parameter documentation
 */
int incomplete_doc(int x, int y, float z);

/**
 * Function with missing return description
 * @param value Input value
 */
float missing_return(float value);

/* ===== 8. INCORRECT SPELLING / TYPO TESTS ===== */

/**
 * Test misspelled tags
 * @parram input First number (misspelled @param)
 * @paramm output Second number (misspelled @param)
 * @retunr input * output (misspelled @return)
 */
int test_typos(int input, int output);

/**
 * Test wrong tag names
 * @number value (invalid tag)
 * :wrong: description (invalid reST tag)
 */
void test_invalid_tags(int value);

/* ===== 9. SINGLE-LINE COMMENTS (regular comments) ===== */

// Regular single-line comment - should this be parsed?
int regular_comment_test(int a);

// Another single line
// With multiple lines
// But not in /** format
void multi_single_line(void);

/* ===== 10. EMPTY COMMENTS ===== */

/**
 *
 */
void empty_comment(void);

/**
 * 
 * @param x 
 * @return 
 */
int empty_tags(int x);