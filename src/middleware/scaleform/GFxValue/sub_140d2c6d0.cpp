// name: GASEnvironment::ParsePath  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.721; declared bool GASEnvironment::ParsePath(GASStringContext *,GASString const &,GASString *,GASString *))
// locals: src: GUESS (confidence: medium) (named from their use)
// Splits a path string at ':' / '.' / '/' and updates two refcounted out-objects (a3, a4); returns success.
#include "types/GASStringNode.h"
#include "types/GMemoryHeap.h"
#include "types/Struct_140cf4d20.h"
#include <windows.h>
#include <string.h>
#include <stdint.h>

namespace {
// Struct_140d2c6d0_stringContext: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140d2c6d0_stringContext {
    unsigned char _pad_0[0x10];
    void* emptyString;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x4E0];
    long long stringManager;  // 4F8  src: GUESS (medium)
};
}

namespace {
// Struct_140d2c6d0_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d2c6d0_v11 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d2c6d0_v11) == 0x14, "Struct_140d2c6d0_v11 layout");
}

namespace {
// Struct_140d2c6d0_v15: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d2c6d0_v15 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d2c6d0_v15) == 0x14, "Struct_140d2c6d0_v15 layout");
}

namespace {
// Struct_140d2c6d0_v18: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d2c6d0_v18 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d2c6d0_v18) == 0x14, "Struct_140d2c6d0_v18 layout");
}

struct Obj;
extern "C" void** GASStringManager_CreateStringNode_0a130(long long self, char* str, unsigned long long len);  // 140d0a130
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void* GASStringManager_CreateStringNode_09c80(long long self, char* str);  // 140d09c80
extern "C" char* crt_strchr_a97e0(char* s, int c);  // 1415a97e0
extern "C" char* crt_strrchr_a97fe(char* s, int c);  // 1415a97fe

namespace {
inline bool dec_rc(void* p) { return (*(int*)&((GASStringNode*)p)->RefCount)-- == 1; }
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140d2c6d0(void** stringContext, void** varPath, void** path, void** var) {
    int count;
    char* str;
    char* separator;
    char* slash;
    Struct_140d2c6d0_v11* stringNode;
    void* oldVarNode;
    Struct_140d2c6d0_v15* emptyNode;
    void* reloadedVarNode;
    GASStringNode* fullPathNode;
    void* reloadedPathNode;
    void* oldPathNode;
    Struct_140d2c6d0_v18* pathPrefix;

    count = -1;
    str = *(char**)*varPath;
    separator = crt_strchr_a97e0(str, ':');
    if (!separator) {
        separator = crt_strrchr_a97fe(str, '.');
        if (!separator) {
            slash = crt_strrchr_a97fe(str, '/');
            if (!slash)
                return 0;
            goto label9;
        }
    }
    count = (int)(intptr_t)separator - (int)(intptr_t)str;
    if (count < 0)
        goto label9;
    stringNode = (Struct_140d2c6d0_v11*)GASStringManager_CreateStringNode_09c80(((Struct_140d2c6d0_stringContext*)(*stringContext))->stringManager, *(char**)*varPath + 1 + count);
    stringNode->refCount += 2;
    oldVarNode = *var;
    if (dec_rc(oldVarNode))
        GASStringNode_ReleaseNode((Obj*)oldVarNode);
    *var = stringNode;
    if (dec_rc(stringNode))
        GASStringNode_ReleaseNode((Obj*)stringNode);
    goto label12;

label9:
    emptyNode = (Struct_140d2c6d0_v15*)((Struct_140d2c6d0_stringContext*)(*stringContext))->emptyString;
    ++emptyNode->refCount;
    reloadedVarNode = *var;
    if (dec_rc(reloadedVarNode))
        GASStringNode_ReleaseNode((Obj*)reloadedVarNode);
    *var = emptyNode;

label12:
    if (count > 0 && (*(char**)*varPath)[count - 1] == '/')
        --count;
    fullPathNode = (GASStringNode*)*varPath;
    if (count < 0) {
        ++fullPathNode->RefCount;
        oldPathNode = *path;
        if (dec_rc(oldPathNode))
            GASStringNode_ReleaseNode((Obj*)oldPathNode);
        *path = fullPathNode;
    } else {
        pathPrefix = (Struct_140d2c6d0_v18*)GASStringManager_CreateStringNode_0a130(((Struct_140d2c6d0_stringContext*)(*stringContext))->stringManager, (char*)(GMemoryHeap*)fullPathNode->pData, (unsigned long long)(long long)count);
        pathPrefix->refCount += 2;
        reloadedPathNode = *path;
        if (dec_rc(reloadedPathNode))
            GASStringNode_ReleaseNode((Obj*)reloadedPathNode);
        *path = pathPrefix;
        if (dec_rc(pathPrefix))
            GASStringNode_ReleaseNode((Obj*)pathPrefix);
    }
    return 1;
}
