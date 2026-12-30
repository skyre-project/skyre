// name: BGSLoadedReferenceCollection::AddReference  // src: GUESS (confidence: high) (adds reference to containers, form type and teleport door maps of the global collection; LE and FO4 name)
// sub_140296650 -- dispatch by type byte (obj+0x40 -> +0x1a) under TLS alloc tag 0x59.
#include "types/TESBoundObject.h"
#include "types/TESObjectREFR.h"
#include "mem_tag_ref8_release_rwlock.h"
#include "types/Struct_140295d80.h"
struct TESObjectREFR;

namespace {
// Struct_140296650_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140296650_self {
    unsigned char _pad_0[0x40];
    unsigned char containerRefMap[0x140];         // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char teleportRefMap[0x8];          // 180  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140296650_self) == 0x188, "Struct_140296650_self layout");
}
extern "C" bool TESContainer_ContainerCanHoldType(char);  // 1401e0bf0
extern "C" bool LoadedReferenceMap_AddReference(void*, TESObjectREFR*);  // 140295d80
extern "C" char* GetFormTypeSlot(void*, int);  // 1402967b0
extern "C" void* TESObjectREFR_GetTeleport(TESObjectREFR*);  // 140301090
extern "C" void sub_140296650(Struct_140296650_self* self, TESObjectREFR* obj) {
    TagScope tagScope(0x59);  // src: GUESS (medium) (RAII alloc tag scope)
    unsigned char baseType = ((TESBoundObject*)obj->data.objectReference)->formType;  // src: GUESS (medium) (type byte at +0x1a of base form)
    if (TESContainer_ContainerCanHoldType(baseType)) LoadedReferenceMap_AddReference(&self->containerRefMap, obj);
    Struct_140295d80* handle = (Struct_140295d80*)GetFormTypeSlot(self, baseType);  // src: GUESS (low) (returned object, null-checked)
    if (handle) LoadedReferenceMap_AddReference(handle, obj);
    if (baseType == 0x1d) {
        if (TESObjectREFR_GetTeleport(obj)) LoadedReferenceMap_AddReference(&self->teleportRefMap, obj);
    }
}
