// name: GASExternalInterfaceCtorFunction::GetMember  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.701, 1 matched callees agree; declared bool GASExternalInterfaceCtorFunction::GetMember(GASEnvironment *,GASString const &,GASValue *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dc2b50: pool "available" lookup with refcount, compare, and fallback dispatch; fills result record at a4.
#include "types/GASExternalInterfaceCtorFunction.h"
#include "types/GASEnvironment.h"
#include <stdint.h>
#include <stddef.h>

namespace {
// Struct_140dc2b50_unkF0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dc2b50_unkF0 {
    unsigned char _pad_0[0x4F8];
    char* stringManager;  // 4F8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dc2b50_unkF0) == 0x500, "Struct_140dc2b50_unkF0 layout");
}

namespace {
// Struct_140dc2b50_v9: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dc2b50_v9 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dc2b50_v9) == 0x14, "Struct_140dc2b50_v9 layout");
}

namespace {
// Struct_140dc2b50_v10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dc2b50_v10 {
    unsigned char _pad_0[0x10];
    unsigned char refCount[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140dc2b50_v10) == 0x18, "Struct_140dc2b50_v10 layout");
}

namespace {
// Struct_140dc2b50_r: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dc2b50_r {
    unsigned char _pad_0[0x160];
    unsigned long long externalInterface;  // 160  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dc2b50_r) == 0x168, "Struct_140dc2b50_r layout");
}
typedef unsigned long long u64;
struct Obj;
extern "C" unsigned long long* GASStringManager_CreateConstStringNode(char* pool, const char* str, size_t len, unsigned flags);  // 140d09b20
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASString_ResolveLowercase_Impl(u64* self);  // 140d0aa20
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" void GASObjectInterface_GetMember(char* a, char* b);  // 140d12890
extern "C" void GASEnvironment_GetMovieRoot(char* a);  // 140d27d70

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140dc2b50(GASExternalInterfaceCtorFunction* self, GASEnvironment* environment, u64** name, unsigned char* value) {
    unsigned char unkF8 = environment->StringContext_SWFVersion;
    u64* constStringNode = GASStringManager_CreateConstStringNode(((Struct_140dc2b50_unkF0*)(*(int64_t*)&environment->StringContext_pContext))->stringManager, "available", 9, 0);
    u64* constNode = constStringNode;
    ++((Struct_140dc2b50_v9*)constStringNode)->refCount;
    bool zf;
    if (unkF8 <= 6) {
        if (!constStringNode[1])
            GASString_ResolveLowercase_Impl(constStringNode);
        u64* t = *name;
        if (!t[1])
            GASString_ResolveLowercase_Impl(t);
        zf = constNode[1] == (*name)[1];
    } else {
        zf = constStringNode == *name;
    }
    bool savedZf = zf;
    int* rc = (int*)((Struct_140dc2b50_v10*)constNode)->refCount;
    if (--*rc == 0)
        GASStringNode_ReleaseNode((Obj*)constNode);
    if (!savedZf)
        return ((char (*)(char*, char*, char*, char*))(void*)GASObjectInterface_GetMember)((char*)self, (char*)environment, (char*)name, (char*)value);
    Struct_140dc2b50_r* r = (Struct_140dc2b50_r*)((char* (*)(char*))(void*)GASEnvironment_GetMovieRoot)((char*)environment);
    u64 unk160 = r->externalInterface;
    GASValue_DropRefs(value);
    value[0] = 2;
    value[8] = unk160 != 0;
    return 1;
}
