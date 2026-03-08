/**
 * Structure examples for testing
 */

// Simple struct
struct Point {
    int x;  /**< X coordinate */
    int y;  /**< Y coordinate */
};

// Nested struct
struct Rectangle {
    struct Point top_left;
    struct Point bottom_right;
};

// Enum
enum Status {
    OK = 0,       /**< Success */
    ERROR = 1,    /**< Failed */
    PENDING = 2   /**< In progress */
};

// Typedef
typedef struct {
    int id;
    char name[50];
} Employee;