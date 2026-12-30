// name: TESForm_ReleaseAndDestroyBase  // src: GUESS (confidence: low) (calls a bool-flagged helper on self, then tail-calls a helper on the self+8 subobject; looks like a )
#include "skd_ints.h"

namespace {
// Struct_1401f8e50_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401f8e50_self {
    unsigned char _pad_0[0x8];
    unsigned char formMap[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1401f8e50_self) == 0x10, "Struct_1401f8e50_self layout");
}
// sub_1401f8e50: calls sub_1401fc460(this,true) under EH scope, then tail-jumps sub_1401fd730(this+8).
extern "C" void BSContainer_ClearHashMap(void* self, bool flag);  // 1401fc460
extern "C" __int64 BSTScatterTableBase_unsigned_int_BGSConstructFormsMap_dtor(void* self);  // 1401fd730

extern "C" __int64 sub_1401f8e50(Struct_1401f8e50_self* self /* src: GUESS (high) */, s64 unused /* src: GUESS (high) */) {
    (void)unused;
    // Known as FormEntryTable::Clear(self, true); the EH scope rethrows unchanged.
    try {
        BSContainer_ClearHashMap(self, true);
    } catch (...) {
        throw;
    }
    // Known as ClearEntryArray on the self+8 subobject; tail-called for its return value.
    return BSTScatterTableBase_unsigned_int_BGSConstructFormsMap_dtor(&self->formMap);
}
