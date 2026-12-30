// name: ItemList_CalcItemWeight  // src: GUESS (confidence: medium) (stores the item's form weight, not below zero, at +0x30)
#include <intrin.h>

namespace {
// Struct_1409401d0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409401d0_obj {
    void* baseForm;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409401d0_obj) == 0x8, "Struct_1409401d0_obj layout");
}

namespace {
// Struct_1409401d0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409401d0_a2 {
    unsigned char _pad_0[0x8];
    void* entryData;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x20];
    float weight;  // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_1409401d0_a2) == 0x38, "Struct_1409401d0_a2 layout");
}

extern "C" float TESWeightForm_GetFormWeight(char* self);  // 1401f37b0

extern "C" void sub_1409401d0(char* order /* src: GUESS (low) */, Struct_1409401d0_a2* weightRec /* src: GUESS (medium) */) {
    Struct_1409401d0_obj* obj = (Struct_1409401d0_obj*)weightRec->entryData;
    float v = TESWeightForm_GetFormWeight((char*)obj->baseForm);
    weightRec->weight = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(v), _mm_setzero_ps()));
}
