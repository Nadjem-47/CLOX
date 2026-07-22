#ifndef clox_object_h
#define clox_object_h

#include "common.h"
#include "value.h"

typedef struct ObjString ObjString;

#define OBJ_TYPE(value) (AS_OBJ(value)->type)

struct Obj
{
    ObjType type;
};

struct ObjString
{
    Obj obj;
    int length;
    char *chars;
};

#define IS_STRING(value) isObjType(value, OBJ_STRING)

typedef enum
{
    OBJ_STRING,
} ObjType;

static inline bool isObjType(Value value, ObjType type)
{
    return IS_OBJ(value) && AS_OBJ(value)->type == type;
}

#endif
