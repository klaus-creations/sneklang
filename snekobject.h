// We will define it later on
typedef struct SnekObject snek_object_t;

typedef struct {
    snek_object_t *x;
    snek_object_t *y;
    snek_object_t *z;

} snek_vector_t;

typedef enum {
    INTEGER,
    FLOAT,
    STRING,
    VECTOR3
} snek_object_kind_t;

typedef union {
    int v_int;
    float v_float;
    char *v_string;
    snek_vector_t v_vector3;
} snek_object_data_t;


typedef struct SnekObject{
    snek_object_kind_t kind;
    snek_object_data_t data;
} snek_object_t;


