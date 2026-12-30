// name: `anonymous namespace'::AddExtraMissingRefIDFunctor::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of TESObjectREFRDef::ILinkedReferenceFunctor; the LE vtable of the same class and base has the same number of slots (2) and this function there)
// sub_1402f8910: if (a3 && (a3->flags10 & 0x400)) sub_1401893c0(sub_1401670e0(a3+0x70), a2, a1->+8); return 1;
#include "types/ExtraMissingLinkedRefIDs.h"
#include "types/_A0x7816fe07__AddExtraMissingRefIDFunctor.h"
#include "types/BGSKeyword.h"
struct ExtraMissingLinkedRefIDs;

namespace {
// Struct_1402f8910_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402f8910_obj {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x5C];
    unsigned char extraDataList[0x8];  // 70  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1402f8910_obj) == 0x78, "Struct_1402f8910_obj layout");
}
extern "C" ExtraMissingLinkedRefIDs* ExtraDataList_GetOrCreateExtraMissingLinkedRefIDs(void* self);  // 1401670e0
extern "C" void SmallArray16_Append(ExtraMissingLinkedRefIDs* self, BGSKeyword* elemA, unsigned int elemB);  // 1401893c0

extern "C" int sub_1402f8910(_A0x7816fe07__AddExtraMissingRefIDFunctor* self /* src: GUESS (low) */, BGSKeyword* value /* src: GUESS (low) */, Struct_1402f8910_obj* obj /* src: GUESS (medium) */) {
    // Only act when the object's flag word at +0x10 has bit 0x400 set.
    if (obj && ((obj->formFlags >> 10) & 1)) {
        ExtraMissingLinkedRefIDs* subobj = ExtraDataList_GetOrCreateExtraMissingLinkedRefIDs(&obj->extraDataList);  // src: GUESS (low)
        SmallArray16_Append(subobj, value, self->formID);
    }
    return 1;
}
