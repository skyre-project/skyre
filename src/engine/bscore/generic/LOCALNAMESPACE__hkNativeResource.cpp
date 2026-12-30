// LOCALNAMESPACE__hkNativeResource: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/LOCALNAMESPACE__hkNativeResource.h
#include "types/LOCALNAMESPACE__hkNativeResource.h"
#include "types/hkClassNameRegistry.h"
#include "types/hkDefaultClassNameRegistry.h"
#include "global_names.h"  // global names
// sub_140c3d770: if (obj->+0x20) { sub_140c3cda0(obj->+0x10, (uint)obj->+0x18); clear +0x20,+0x28 }
namespace {
}
extern "C" void hkNativePackfileUtils_unload(void* a, unsigned int b);
// Opaque_140c3d7b0_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c3d7b0_key;
// Opaque_140c3d7b0_lookupA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c3d7b0_lookupA;
// Opaque_140c3d7b0_lookupB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c3d7b0_lookupB;
namespace {
// Struct_140c3d7b0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of LOCALNAMESPACE::hkNativeResource at the same offsets
struct Struct_140c3d7b0_self {
    unsigned char _pad_0[0x20];
    long long contents;                    // 20
    long long contentsTypeName;                    // 28
};
static_assert(sizeof(Struct_140c3d7b0_self) == 0x30, "Struct_140c3d7b0_self layout");
}
extern "C" void* DAT_143260f70;
extern "C" char* hkClass_isSuperClass(void* a, void* b, void* c);

// sub_140c3d770  name: LOCALNAMESPACE::hkNativeResource::callDestructors  // src: FO4_PDB (LOCALNAMESPACE::hkNativeResource::callDestructors, exact hash of the masked bytes, unique on both sides)
// sub_140c3d770: if (obj->+0x20) { sub_140c3cda0(obj->+0x10, (uint)obj->+0x18); clear +0x20,+0x28 }
void LOCALNAMESPACE__hkNativeResource::callDestructors() {
    SKD_FN(140c3d770);
    LOCALNAMESPACE__hkNativeResource* self /* src: GUESS (medium) */ = this;
    LOCALNAMESPACE__hkNativeResource* obj = self;  // src: GUESS (medium)
    // Release the buffer at +0x10 only if the slot at +0x20 is set, then clear both slots.
    if (obj->contents) {
        hkNativePackfileUtils_unload(obj->dataData, obj->dataSize);
        obj->contents = 0;
        obj->contentsTypeName = 0;
    }
}

// sub_140c3d7b0  name: LOCALNAMESPACE::hkNativeResource::getContentsPointer  // src: FO4_PDB (LOCALNAMESPACE::hkNativeResource::getContentsPointer, exact hash of the masked bytes, unique on both sides)
// sub_140c3d7b0: virtual lookup chain on global object; returns 0 on success else *(a1+0x20)
long long LOCALNAMESPACE__hkNativeResource::getContentsPointer(void* key__p) {
    SKD_FN(140c3d7b0);
    Struct_140c3d7b0_self* self /* src: GUESS (low) */ = (Struct_140c3d7b0_self*)this;
    Opaque_140c3d7b0_key* key /* src: GUESS (low) */ = (Opaque_140c3d7b0_key*)key__p;
    char flag;  // src: GUESS (low) out-param for sub_140ab1720
    hkDefaultClassNameRegistry* manager;  // src: GUESS (medium) result of virtual getter on global [retyped manager -> hkDefaultClassNameRegistry: GUESS (confidence: medium), read off the code]
    Opaque_140c3d7b0_lookupA* lookupA;  // src: GUESS (low) first lookup result, keyed by self+0x28
    Opaque_140c3d7b0_lookupB* lookupB;  // src: GUESS (low) second lookup result, keyed by key
    if (key) {
        manager = (hkDefaultClassNameRegistry*)((void* (*)(void*, const char*))(*(const hkClassNameRegistry_vtbl**)hkSingleton_hkBuiltinTypeRegistry_s_instance)->getClassByName)(hkSingleton_hkBuiltinTypeRegistry_s_instance, (const char*)key);
        lookupA = (Opaque_140c3d7b0_lookupA*)manager->getClassByName((const char*)self->contentsTypeName);
        lookupB = (Opaque_140c3d7b0_lookupB*)manager->getClassByName((const char*)key);
        if (lookupA && lookupB && !*hkClass_isSuperClass(lookupB, &flag, lookupA)) {
            return 0;
        }
    }
    return self->contents;
}
