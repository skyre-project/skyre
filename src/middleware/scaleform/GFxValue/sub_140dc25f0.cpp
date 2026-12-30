// name: GASExternalInterfaceCtorFunction::GASExternalInterfaceCtorFunction  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.400, 2 matched callees agree; declared GASExternalInterfaceCtorFunction::GASExternalInterfaceCtorFunction(GASStringContext *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dc25f0: constructs a 0x20-based sub-object, looks up "available" in the pool, calls its vfunc+0x50, releases the ref, then runs sub_140d1d920.
#include "types/GVClass_141a36470.h"
#include "types/GASCFunctionObject.h"

namespace {
// Struct_140dc25f0_stringContext: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140dc25f0_stringContext {
    unsigned char _pad_0[0x4F8];
    char* stringManager;  // 4F8  src: GUESS (medium)
};
}

namespace {
// Struct_140dc25f0_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dc25f0_unk20 {
    unsigned char _pad_0[0x50];
    unsigned char unk50[0x8];  // 50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140dc25f0_unk20) == 0x58, "Struct_140dc25f0_unk20 layout");
}

namespace {
// Struct_140dc25f0_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dc25f0_v9 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dc25f0_v9) == 0x14, "Struct_140dc25f0_v9 layout");
}

namespace {
// Struct_140dc25f0_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dc25f0_v4 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140dc25f0_v4) == 0x18, "Struct_140dc25f0_v4 layout");
}
struct Obj;
extern "C" char DAT_141a36470[];
extern "C" char DAT_141a364f8[];
extern "C" char DAT_141a365a0[];
extern "C" char DAT_141a36140[];
extern "C" char GASExternalInterfaceCtorFunction_GlobalCtor(void* fnCall);  // 140dc2d50
extern "C" unsigned long long* GASStringManager_CreateConstStringNode(char* pool, const char* str, size_t len, unsigned flags);  // 140d09b20
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" GASCFunctionObject* GASCFunctionObject_ctor_16080(void** self, void** str, void* owner);  // 140d16080
extern "C" void GASNameFunction_AddConstMembers(void** reg, long long* ctx, long long* list, unsigned char flag);  // 140d1d920

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void** sub_140dc25f0(GVClass_141a36470* self, void** stringContext) {
    char buffer[40];
    char propertyFlags;
    Struct_140dc25f0_v9* constStringNode;
    GASCFunctionObject_ctor_16080((void**)self, stringContext, (void*)GASExternalInterfaceCtorFunction_GlobalCtor);
    buffer[0] = 10;
    *(void**)self = DAT_141a36470;
    propertyFlags = 0;
    self->unk20 = DAT_141a364f8;
    constStringNode = (Struct_140dc25f0_v9*)GASStringManager_CreateConstStringNode(((Struct_140dc25f0_stringContext*)(*stringContext))->stringManager, "available", 9, 0);
    ++constStringNode->refCount;
    (*(void (**)(void*, void*, void*, char*, char*))((Struct_140dc25f0_unk20*)self->unk20)->unk50)(&self->unk20, stringContext, &constStringNode, buffer, &propertyFlags);
    Struct_140dc25f0_v4* stringNodeRef = (Struct_140dc25f0_v4*)constStringNode;
    if ((stringNodeRef->refCount)-- == 1)
        GASStringNode_ReleaseNode((Obj*)stringNodeRef);
    GASValue_dtor(buffer);
    GASNameFunction_AddConstMembers(&self->unk20, (long long*)stringContext, (long long*)DAT_141a36140, 7);
    return (void**)self;
}
