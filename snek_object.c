#include "snekobject.h"
#include <stddef.h>
#include <stdlib.h>
#include <string.h>

snek_object_t *new_snek_integer (int val) {
    snek_object_t *obj = malloc(sizeof(snek_object_t));

    if (obj == NULL) { return NULL; }

    obj->kind = INTEGER;
    obj->data.v_int = val;

    return obj;
}

snek_object_t *new_snek_float (float val) {
    snek_object_t *obj = malloc(sizeof(snek_object_t));

    if (obj == NULL) { return NULL; }

    obj->kind = FLOAT;
    obj->data.v_int = val;

    return obj;
}

snek_object_t *new_snek_string(char *val) {
    snek_object_t *obj = malloc(sizeof(snek_object_t));

    if (obj == NULL) { return NULL; }

    obj->kind = STRING;
    obj->data.v_string = malloc(strlen(val) + 1);

    if (obj->data.v_string == NULL) {
        return NULL;
    }

    strcpy(obj->data.v_string, val);

    return obj;
}

snek_object_t *new_snek_vector3(
    snek_object_t *x, snek_object_t *y, snek_object_t *z
){

    if (x == NULL || y == NULL || z || NULL) {
        return NULL;
    }
    snek_object_t *obj = malloc(sizeof(snek_object_t));

    if (obj == NULL) { return NULL; }

    obj->kind = VECTOR3;
    obj->data.v_vector3.x = x;
    obj->data.v_vector3.y = y;
    obj->data.v_vector3.z = z;

    return obj;
}

snek_object_t *new_snek_array (size_t size) {
    snek_object_t *obj = malloc(sizeof(snek_object_t));

    if (obj == NULL) { return NULL; }

    obj->kind = ARRAY;

    snek_object_t **elements = calloc(size, sizeof(snek_object_t *));
    if (elements == NULL) {
        return NULL;
    }

    snek_array_t arr = {
       .elements = elements,
       .size = size
    };

    obj->data.v_array = arr;

    return obj;
}
