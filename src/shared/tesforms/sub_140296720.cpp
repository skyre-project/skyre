// name: BGSLoadedReferenceCollection::RemoveReference  // src: LE_MAP (matched by reading the code, confidence: high: removes reference from the same maps AddReference fills; LE map and FO4 PDB name)
// sub_140296720 -- same dispatch as sub_140296650 without the TLS tag, via sub_140295e90.
#include "types/TESBoundObject.h"
#include "types/TESObjectREFR.h"
#include "types/Struct_140295d80.h"
struct TESObjectREFR;

namespace {
// Struct_140296720_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140296720_self {
    unsigned char _pad_0[0x40];
    unsigned char containerRefMap[0x140];         // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char teleportRefMap[0x8];          // 180  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140296720_self) == 0x188, "Struct_140296720_self layout");
}
extern "C" bool TESContainer_ContainerCanHoldType(char);  // 1401e0bf0
extern "C" bool LoadedReferenceMap_RemoveReference(void*, TESObjectREFR*);  // 140295e90
extern "C" char* GetFormTypeSlot(void*, int);  // 1402967b0
extern "C" void* TESObjectREFR_GetTeleport(TESObjectREFR*);  // 140301090
extern "C" void sub_140296720(Struct_140296720_self* self, TESObjectREFR* obj /* src: GUESS (medium) */) {
    unsigned char baseFormType = ((TESBoundObject*)obj->data.objectReference)->formType;  // src: GUESS (medium)
    if (TESContainer_ContainerCanHoldType(baseFormType)) LoadedReferenceMap_RemoveReference(&self->containerRefMap, obj);
    Struct_140295d80* dispatchResult = (Struct_140295d80*)GetFormTypeSlot(self, baseFormType);  // src: GUESS (low)
    if (dispatchResult) LoadedReferenceMap_RemoveReference(dispatchResult, obj);
    if (baseFormType == 0x1d) {
        if (TESObjectREFR_GetTeleport(obj)) LoadedReferenceMap_RemoveReference(&self->teleportRefMap, obj);
    }
}
