// name: GASMatrixObject::SetMatrixTwips  // src: GUESS (confidence: medium) (writes a matrix as the members a, b, c, d, tx and ty)
// Sets 2D matrix properties (a, b, c, d, tx, ty) on a Scaleform AS2 object.
#include <stddef.h>
#include <stdint.h>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140da3b80_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140da3b80_a1 {
    unsigned char _pad_0[0x20];
    unsigned char objectInterface[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140da3b80_a1) == 0x28, "Struct_140da3b80_a1 layout");
}

namespace {
// Struct_140da3b80_strObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140da3b80_strObj {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140da3b80_strObj) == 0x14, "Struct_140da3b80_strObj layout");
}

namespace {
// Struct_140da3b80_env: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140da3b80_env {
    unsigned char _pad_0[0x4F8];
    void* stringManager;  // 4F8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140da3b80_env) == 0x500, "Struct_140da3b80_env layout");
}

namespace {
struct Obj {
    char pad[0x10];
    int refCount;
};

struct GASValue {
    unsigned char type;
    char pad[7];
    double num;
    char tail[16];
};
}

extern "C" unsigned long long* GASStringManager_CreateConstStringNode(char* pool, const char* str, size_t len, unsigned flags);  // 140d09b20
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_dtor(char* a);  // 140d0be30

extern "C" void sub_140da3b80(Struct_140da3b80_a1* objectRef /* src: GUESS (medium) */, char** contextRef /* src: GUESS (medium) */, float* transformValues /* src: GUESS (medium) */) {
    char* target = (char*)&objectRef->objectInterface;
    GASValue val;
    unsigned char propFlags;
    Struct_140da3b80_strObj* strObj;

    Struct_140da3b80_env* env = (Struct_140da3b80_env*)*contextRef;
    double d0 = transformValues[0];
    val.type = 3;
    propFlags = 0;
    val.num = d0;
    strObj = (Struct_140da3b80_strObj*)GASStringManager_CreateConstStringNode((char*)env->stringManager, "a", 1u, 0);
    ++strObj->refCount;
    (*(void (**)(char*, char**, unsigned long long**, GASValue*, unsigned char*))(*(uintptr_t*)target + 0x50))(
        target, contextRef, (unsigned long long**)&strObj, &val, &propFlags);
    if ((strObj->refCount)-- == 1)
        GASStringNode_ReleaseNode(reinterpret_cast<Obj*>(strObj));
    GASValue_dtor(reinterpret_cast<char*>(&val));

    env = (Struct_140da3b80_env*)*contextRef;
    double d1 = transformValues[3];
    val.type = 3;
    propFlags = 0;
    val.num = d1;
    strObj = (Struct_140da3b80_strObj*)GASStringManager_CreateConstStringNode((char*)env->stringManager, "b", 1u, 0);
    ++strObj->refCount;
    (*(void (**)(char*, char**, unsigned long long**, GASValue*, unsigned char*))(*(uintptr_t*)target + 0x50))(
        target, contextRef, (unsigned long long**)&strObj, &val, &propFlags);
    if ((strObj->refCount)-- == 1)
        GASStringNode_ReleaseNode(reinterpret_cast<Obj*>(strObj));
    GASValue_dtor(reinterpret_cast<char*>(&val));

    env = (Struct_140da3b80_env*)*contextRef;
    double d2 = transformValues[1];
    val.type = 3;
    propFlags = 0;
    val.num = d2;
    strObj = (Struct_140da3b80_strObj*)GASStringManager_CreateConstStringNode((char*)env->stringManager, "c", 1u, 0);
    ++strObj->refCount;
    (*(void (**)(char*, char**, unsigned long long**, GASValue*, unsigned char*))(*(uintptr_t*)target + 0x50))(
        target, contextRef, (unsigned long long**)&strObj, &val, &propFlags);
    if ((strObj->refCount)-- == 1)
        GASStringNode_ReleaseNode(reinterpret_cast<Obj*>(strObj));
    GASValue_dtor(reinterpret_cast<char*>(&val));

    env = (Struct_140da3b80_env*)*contextRef;
    double d3 = transformValues[4];
    val.type = 3;
    propFlags = 0;
    val.num = d3;
    strObj = (Struct_140da3b80_strObj*)GASStringManager_CreateConstStringNode((char*)env->stringManager, "d", 1u, 0);
    ++strObj->refCount;
    (*(void (**)(char*, char**, unsigned long long**, GASValue*, unsigned char*))(*(uintptr_t*)target + 0x50))(
        target, contextRef, (unsigned long long**)&strObj, &val, &propFlags);
    if ((strObj->refCount)-- == 1)
        GASStringNode_ReleaseNode(reinterpret_cast<Obj*>(strObj));
    GASValue_dtor(reinterpret_cast<char*>(&val));

    env = (Struct_140da3b80_env*)*contextRef;
    double d4 = transformValues[2];
    val.type = 3;
    propFlags = 0;
    val.num = d4 / 20.0;
    strObj = (Struct_140da3b80_strObj*)GASStringManager_CreateConstStringNode((char*)env->stringManager, "tx", 2u, 0);
    ++strObj->refCount;
    (*(void (**)(char*, char**, unsigned long long**, GASValue*, unsigned char*))(*(uintptr_t*)target + 0x50))(
        target, contextRef, (unsigned long long**)&strObj, &val, &propFlags);
    if ((strObj->refCount)-- == 1)
        GASStringNode_ReleaseNode(reinterpret_cast<Obj*>(strObj));
    GASValue_dtor(reinterpret_cast<char*>(&val));

    env = (Struct_140da3b80_env*)*contextRef;
    double d5 = transformValues[5];
    val.type = 3;
    propFlags = 0;
    val.num = d5 / 20.0;
    strObj = (Struct_140da3b80_strObj*)GASStringManager_CreateConstStringNode((char*)env->stringManager, "ty", 2u, 0);
    ++strObj->refCount;
    (*(void (**)(char*, char**, unsigned long long**, GASValue*, unsigned char*))(*(uintptr_t*)target + 0x50))(
        target, contextRef, (unsigned long long**)&strObj, &val, &propFlags);
    if ((strObj->refCount)-- == 1)
        GASStringNode_ReleaseNode(reinterpret_cast<Obj*>(strObj));
    GASValue_dtor(reinterpret_cast<char*>(&val));
}
