// name: SweepAndPrune_RejectDuplicatePair  // src: GUESS (confidence: low) (returns false only when callee flags the pair and float keys at +0x18 match; the rest is guesswork)
// sub_140f45a20: returns true unless callee(a1,a2) is set and a2->+0x18 == a1->+0x18 (float compare)

namespace {
// Struct_140f45a20_first: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f45a20_first {
    unsigned char _pad_0[0x18];
    float radius;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140f45a20_first) == 0x20, "Struct_140f45a20_first layout");
}

extern "C" bool NiSegment_IsEqual(void* a1, void* a2);  // 140f4e990

extern "C" bool sub_140f45a20(Struct_140f45a20_first* first /* src: GUESS (low) */, Struct_140f45a20_first* second /* src: GUESS (low) */) {
    if (!NiSegment_IsEqual(first, second))
        return true;
    float secondKey = second->radius;  // src: GUESS (medium) float at +0x18
    float firstKey = first->radius;  // src: GUESS (medium) float at +0x18
    if (secondKey == firstKey)
        return false;
    return true;
}
