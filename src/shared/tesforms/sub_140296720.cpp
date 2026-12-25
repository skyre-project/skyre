// name: TESObjectCELL::AddRefToTypedLists  // src: GUESS (confidence: low) (reads base form type at +0x1a, dispatches obj into per-type sublists at self+0x40/+0x180)
// sub_140296720 -- same dispatch as sub_140296650 without the TLS tag, via sub_140295e90.
#include "types/TESBoundObject.h"
#include "types/TESObjectREFR.h"
#include "types/Struct_140295d80.h"
struct TESObjectREFR;

namespace {
// Struct_140296720_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140296720_self {
    unsigned char _pad_0[0x40];
    unsigned char unk40[0x140];         // 40  src: SHAPE (embedded object: address only)
    unsigned char unk180[0x8];          // 180  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140296720_self) == 0x188, "Struct_140296720_self layout");
}
extern "C" bool TESContainer_ContainerCanHoldType(char);  // 1401e0bf0
extern "C" bool sub_140295e90(void*, TESObjectREFR*);
extern "C" char* GetFormTypeSlot(void*, int);  // 1402967b0
extern "C" void* TESObjectREFR_GetTeleport(TESObjectREFR*);  // 140301090
extern "C" void sub_140296720(Struct_140296720_self* self, TESObjectREFR* obj /* src: GUESS (medium) */) {
    unsigned char baseFormType = ((TESBoundObject*)obj->data.objectReference)->formType;  // src: GUESS (medium)
    if (TESContainer_ContainerCanHoldType(baseFormType)) sub_140295e90(&self->unk40, obj);
    Struct_140295d80* dispatchResult = (Struct_140295d80*)GetFormTypeSlot(self, baseFormType);  // src: GUESS (low)
    if (dispatchResult) sub_140295e90(dispatchResult, obj);
    if (baseFormType == 0x1d) {
        if (TESObjectREFR_GetTeleport(obj)) sub_140295e90(&self->unk180, obj);
    }
}
