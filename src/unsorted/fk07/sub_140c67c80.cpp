// name: HashTable_ResizeToPowerOfTwo  // src: GUESS (confidence: medium) (doubles count, rounds up to power of two with minimum 8, then forwards to a resize-like callee)
// sub_140c67c80: rounds 2 * a3 up to a power of two (minimum 8) and forwards to sub_140c67ce0.
struct Opaque_140c67c80_a1;
struct Opaque_140c67c80_a2;
extern "C" __int64 hkMapBase_hkDataObject_Handle_int_resizeTable_67ce0(void* self, void* allocator, int capacity);  // 140c67ce0

extern "C" __int64 sub_140c67c80(Opaque_140c67c80_a1* object /* src: GUESS (low) */, Opaque_140c67c80_a2* tableStorage /* src: GUESS (low) */, int numElements /* src: GUESS (medium) */) {
    int target = numElements * 2;
    int cap = 8;
    while (cap < target) {
        cap *= 2;
    }
    return hkMapBase_hkDataObject_Handle_int_resizeTable_67ce0(object, tableStorage, cap);
}
