// name: GFxButtonCharacter::IsTabable  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.788, 1 matched callees agree; declared bool GFxButtonCharacter::IsTabable(void)const)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dd8b90: vtable-gated check of the "tabEnabled" setting via the object at +0xa8; returns bool-like char.
#include "types/GASEnvironment.h"
#include "types/GFxValueStorage.h"
#include "types/GFxButtonCharacter.h"
#include <stddef.h>

namespace {
// Struct_140dd8b90_unkF0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dd8b90_unkF0 {
    unsigned char _pad_0[0x4F8];
    char* stringManager;  // 4F8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd8b90_unkF0) == 0x500, "Struct_140dd8b90_unkF0 layout");
}

namespace {
// Struct_140dd8b90_objectPtr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dd8b90_objectPtr {
    unsigned char _pad_0[0x58];
    unsigned char unk58[0x8];  // 58  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140dd8b90_objectPtr) == 0x60, "Struct_140dd8b90_objectPtr layout");
}

namespace {
// Struct_140dd8b90_v12: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd8b90_v12 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd8b90_v12) == 0x14, "Struct_140dd8b90_v12 layout");
}

namespace {
// Struct_140dd8b90_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd8b90_v7 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140dd8b90_v7) == 0x18, "Struct_140dd8b90_v7 layout");
}

struct Obj;

extern "C" unsigned long long* GASStringManager_CreateConstStringNode(char* pool, const char* str, size_t len, unsigned flags);  // 140d09b20
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" bool GASValue_ToBool(char* operand, GASEnvironment* environment);  // 140d0dde0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140dd8b90(GFxButtonCharacter* self) {
    char result = ((char (*)(char*))((const GFxButtonCharacter_vtbl*)self->__vftable)->GetVisible)((char*)self);
    if (!result)
        return result;
    unsigned tabFlags = *(unsigned int*)&self->stateFlags & 0x60;
    if (tabFlags)
        return tabFlags == 0x60;
    GFxValueStorage* unkA8 = (GFxValueStorage*)self->prototype;
    if (!unkA8)
        return 1;
    char buffer[40];
    buffer[0] = tabFlags;
    GASEnvironment* environment = (GASEnvironment*)((char* (*)(char*))((const GFxButtonCharacter_vtbl*)self->__vftable)->GetASEnvironment)((char*)self);
    Struct_140dd8b90_v12* constStringNode = (Struct_140dd8b90_v12*)GASStringManager_CreateConstStringNode(((Struct_140dd8b90_unkF0*)(*(int64_t*)&environment->StringContext_pContext))->stringManager, "tabEnabled", 0xA, 0);
    ++constStringNode->refCount;
    char memberFound = (*(char (**)(char*, char*, unsigned long long**, char*))((Struct_140dd8b90_objectPtr*)unkA8->objectPtr)->unk58)(
        (char*)&unkA8->objectPtr, (char*)&environment->StringContext_pContext, (unsigned long long**)&constStringNode, buffer);
    Struct_140dd8b90_v7* nodeRef = (Struct_140dd8b90_v7*)constStringNode;
    if (--nodeRef->refCount == 0)
        GASStringNode_ReleaseNode((Obj*)nodeRef);
    if (memberFound && buffer[0] && buffer[0] != 0xA) {
        char isEnabled = GASValue_ToBool(buffer, environment);
        GASValue_dtor(buffer);
        return isEnabled;
    }
    GASValue_dtor(buffer);
    return 1;
}
