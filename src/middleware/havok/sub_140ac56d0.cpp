// name: hkMap0x10::remove_ByKey_140ac56d0  // src: GUESS (confidence: high) (finds the key and removes its slot; returns 0 (HK_SUCCESS) or 1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ac56d0: calls sub_140ac4c00(this); if (int)result > this->[+0xc] returns 1, else calls sub_140ac5710(this, result) and returns 0.

namespace {
// Struct_140ac56d0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ac56d0_a1 {
    unsigned char _pad_0[0xC];
    int hashMask;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ac56d0_a1) == 0x10, "Struct_140ac56d0_a1 layout");
}
extern "C" unsigned long long hkMapBase_void_const_findKey(void* self, long long);  // 140ac4c00
extern "C" void hkMapBase_void_const_remove_Slot(void* self, unsigned long long v);  // 140ac5710

extern "C" int sub_140ac56d0(Struct_140ac56d0_a1* self /* src: GUESS (medium) */, long long key /* src: GUESS (medium) */) {
    unsigned long long innerIndex = hkMapBase_void_const_findKey(self, key);
    if ((int)innerIndex > self->hashMask)
        return 1;
    hkMapBase_void_const_remove_Slot(self, innerIndex);
    return 0;
}
