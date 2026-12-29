// name: ReserveRoundedPow2Capacity  // src: GUESS (confidence: medium) (doubles the request, rounds up to a power of two from 8, then forwards to a sibling sizing routine)
// sub_140c67ca0: rounds 2*a3 up to a power of two (>= 8) and delegates to sub_140c67de0
struct Opaque_140c67ca0_a1;
struct Opaque_140c67ca0_a2;
extern "C" long long hkMapBase_hkDataObject_Handle_hkDataObject_Handle_resizeTable(void* self, void* allocator, int wantedSlots);  // 140c67de0

extern "C" long long sub_140c67ca0(Opaque_140c67ca0_a1* object /* src: GUESS (low) */, Opaque_140c67ca0_a2* tableStorage /* src: GUESS (low) */, int numElements /* src: GUESS (medium) */) {
    int target = 2 * numElements;
    int cap = 8;
    while (cap < target) {
        cap += cap;
    }
    return hkMapBase_hkDataObject_Handle_hkDataObject_Handle_resizeTable(object, tableStorage, cap);
}
