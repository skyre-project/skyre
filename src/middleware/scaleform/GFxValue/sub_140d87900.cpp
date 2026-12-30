// name: GASLoadVarsLoaderCtorFunction::CreateNewObject  // src: SCALEFORM_SDK (slot 15 of GASLoadVarsLoaderCtorFunction's vtable 141a2ebd0 in the GFx 3.3.94 library)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d87900: allocate 0x78-byte request object, init vtables, add "application/x-www-form-urlencoded"/"contentType" and "loaded" entries.
#include "types/GASEnvironment.h"
#include "types/GVClass_141a2e8f0.h"
#include <stddef.h>
#include "global_names.h"

namespace {
// Struct_140d87900_stringContext: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140d87900_stringContext {
    unsigned char _pad_0[0x4F8];
    char* stringManager;  // 4F8  src: GUESS (medium)
    unsigned char _pad_500[0x20];
    char* heap;  // 520  src: GUESS (medium)
};
}

namespace {
// Struct_140d87900_v38: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d87900_v38 {
    unsigned char _pad_0[0x8];
    char* stringNode;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d87900_v38) == 0x10, "Struct_140d87900_v38 layout");
}

namespace {
// Struct_140d87900_v13: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d87900_v13 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d87900_v13) == 0x14, "Struct_140d87900_v13 layout");
}

namespace {
// Struct_140d87900_v19: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d87900_v19 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d87900_v19) == 0x14, "Struct_140d87900_v19 layout");
}

namespace {
// Struct_140d87900_t: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d87900_t {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d87900_t) == 0x14, "Struct_140d87900_t layout");
}

namespace {
// Struct_140d87900_t2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d87900_t2 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d87900_t2) == 0x14, "Struct_140d87900_t2 layout");
}

namespace {
// Struct_140d87900_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d87900_v11 {
    unsigned char _pad_0[0x4F8];
    char* stringManager;  // 4F8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d87900_v11) == 0x500, "Struct_140d87900_v11 layout");
}

namespace {
// Struct_140d87900_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d87900_v7 {
    unsigned char _pad_0[0x4F8];
    char* stringManager;  // 4F8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d87900_v7) == 0x500, "Struct_140d87900_v7 layout");
}

namespace {
// Struct_140d87900_v8: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d87900_v8 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d87900_v8) == 0x18, "Struct_140d87900_v8 layout");
}
struct Obj;
extern "C" char DAT_141a2e8f0[];
extern "C" char DAT_141a2e938[];
extern "C" void** GASObject_ctor_10f50(void** self, char* ctx);  // 140d10f50
extern "C" unsigned long long GASGlobalContext_GetPrototype(char* self, int key);  // 140d27de0
extern "C" void GASObject_Set_proto(void** self, long long* ctx, char* ref);  // 140cf8630
extern "C" void GASAsBroadcaster_InitializeInstance_b95c0(long long* a, void* b);  // 140db95c0
extern "C" void GASAsBroadcaster_AddListener(char* a, void* b, void* c);  // 140db8df0
extern "C" unsigned long long* GASStringManager_CreateConstStringNode(char* pool, const char* str, size_t len, unsigned flags);  // 140d09b20
extern "C" unsigned char GASObject_SetMemberRaw(long long* objectInterface, long long* strings, long long* name, char* value, unsigned char* propertyFlags);  // 140d14300
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_dtor(char* a);  // 140d0be30

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" GVClass_141a2e8f0* sub_140d87900(void* self, GASEnvironment* environment) {
    void** stringContext = (void**)&environment->StringContext_pContext;
    char* obj = ((Struct_140d87900_stringContext*)(*stringContext))->heap;
    GVClass_141a2e8f0* result = (GVClass_141a2e8f0*)(*(void* (**)(void*, int))(*(char**)obj + 0x50))(obj, 0x78);
    if (!result)
        return result;
    GASObject_ctor_10f50((void**)result, (char*)environment);
    *(char**)result = GASLoadVarsObject_vftable;
    result->unk20 = GASLoadVarsObject_vftable_GASObjectInterface;
    char* protoObj = (char*)GASGlobalContext_GetPrototype((char*)*stringContext, 0x1f);
    GASObject_Set_proto(&result->unk20, (long long*)stringContext, protoObj);
    GASAsBroadcaster_InitializeInstance_b95c0((long long*)stringContext, &result->unk20);
    result->unk68 = 0xBFF0000000000000ULL;
    result->unk70 = 0xBFF0000000000000ULL;
    GASAsBroadcaster_AddListener((char*)environment, &result->unk20, &result->unk20);

    unsigned char flags = 1;
    Struct_140d87900_v7* globalContext = (Struct_140d87900_v7*)*stringContext;
    Struct_140d87900_v8* constStringNode = (Struct_140d87900_v8*)GASStringManager_CreateConstStringNode(globalContext->stringManager, "application/x-www-form-urlencoded", 0x21, 0);
    ++constStringNode->refCount;
    alignas(8) unsigned char v38_ff[0x20];  // frame_fix: retail frame object v14 (contentSlot), class 20
    typedef char v38_ff_t[16];
    v38_ff_t& contentSlot = *reinterpret_cast<v38_ff_t*>(v38_ff + 0x0);
    contentSlot[0] = 5;
    ((Struct_140d87900_v38*)contentSlot)->stringNode = (char*)constStringNode;
    ++constStringNode->refCount;
    Struct_140d87900_v19* contentTypeNode = (Struct_140d87900_v19*)GASStringManager_CreateConstStringNode(((Struct_140d87900_stringContext*)(*stringContext))->stringManager, "contentType", 0xB, 0);
    ++contentTypeNode->refCount;
    GASObject_SetMemberRaw((long long*)&result->unk20, (long long*)stringContext, (long long*)&contentTypeNode, contentSlot, &flags);
    Struct_140d87900_t* t = (Struct_140d87900_t*)contentTypeNode;
    if (--t->refCount == 0)
        GASStringNode_ReleaseNode((Obj*)t);
    GASValue_dtor(contentSlot);
    if (--constStringNode->refCount == 0)
        GASStringNode_ReleaseNode((Obj*)constStringNode);

    Struct_140d87900_v11* reloadedContext = (Struct_140d87900_v11*)*stringContext;
    unsigned char propertyFlags = 1;
    char loadedValue[64];
    loadedValue[0] = 0;
    Struct_140d87900_v13* loadedNode = (Struct_140d87900_v13*)GASStringManager_CreateConstStringNode(reloadedContext->stringManager, "loaded", 6, 0);
    ++loadedNode->refCount;
    GASObject_SetMemberRaw((long long*)&result->unk20, (long long*)stringContext, (long long*)&loadedNode, loadedValue, &propertyFlags);
    Struct_140d87900_t2* t2 = (Struct_140d87900_t2*)loadedNode;
    if (--t2->refCount == 0)
        GASStringNode_ReleaseNode((Obj*)t2);
    GASValue_dtor(loadedValue);
    return result;
}
