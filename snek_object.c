#include "snekobject.h"
#include <stddef.h>
#include <stdlib.h>
#include <string.h>
#include "stdbool.h"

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

// Implementation for an array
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

// Setting an element to an array
bool snek_array_set(snek_object_t *snek_obj, size_t index, snek_object_t *value) {
    if (snek_obj == NULL || value == NULL) {
        return false;
    }

    if (snek_obj->kind != ARRAY) {
        return false;
    }

    if (snek_obj->data.v_array.size <= index) {
        return false;
    }

    snek_obj->data.v_array.elements[index] = value;
    return true;
}

snek_object_t *snek_array_get(snek_object_t *snek_obj, size_t index) {
    if (snek_obj == NULL) {
        return false;
    }

    if (snek_obj->kind != ARRAY) {
        return false;
    }

    if (snek_obj->data.v_array.size <= index) {
        return false;
    }

    return snek_obj->data.v_array.elements[index];
}

int snek_obj_length(snek_object_t *snek_obj) {
    if (snek_obj == NULL) {
        return -1;
    }

    switch (snek_obj->kind) {
        case INTEGER: return 1;
        case FLOAT: return 1;
        case STRING: return strlen(snek_obj->data.v_string);
        case VECTOR3: return 3;
        case ARRAY: return snek_obj->data.v_array.size;

        default: return -1;
    }


    return 1;
}

snek_object_t *snek_add(snek_object_t *a, snek_object_t *b) {
    if (a == NULL || b == NULL) {
        return NULL;
    }
}
