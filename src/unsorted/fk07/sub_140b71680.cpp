// name: ReserveHashCapacity  // src: GUESS (confidence: medium) (doubles the requested count, rounds up to a power of two with minimum 8, then forwards to a sibling )
// sub_140b71680: rounds 2 * a3 up to a power-of-two capacity (minimum 8) and delegates to sub_140b716a0.
struct Opaque_140b71680_a1;
struct Opaque_140b71680_a2;

extern "C" long long hkpPairCollisionFilter_ResizePairTable(void* self, void* allocator, int numSlots);  // 140b716a0

extern "C" long long sub_140b71680(Opaque_140b71680_a1* filter /* src: GUESS (medium) */, Opaque_140b71680_a2* pairStorage /* src: GUESS (low) */, int numElements /* src: GUESS (medium) */) {
    int target = 2 * numElements;
    int cap = 8;
    while (cap < target)
        cap += cap;
    return hkpPairCollisionFilter_ResizePairTable(filter, pairStorage, cap);
}
