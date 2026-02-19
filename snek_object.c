#include "snekobject.h"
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
