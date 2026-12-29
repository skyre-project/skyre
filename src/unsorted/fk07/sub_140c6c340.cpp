// name: ReserveCapacityPow2  // src: GUESS (confidence: medium) (doubles a3, rounds up to power of two from min 8, then tail-calls sub_140c6c360 with the capacity)
// sub_140c6c340: rounds 2 * a3 up to a power-of-two (min 8) and tail-calls sub_140c6c360
struct Opaque_140c6c340_a1;
struct Opaque_140c6c340_a2;
extern "C" __int64 hkMapBase_hkDataObject_Handle_int_resizeTable_6c360(void* self, void* allocator, int capacity);  // 140c6c360

extern "C" __int64 sub_140c6c340(Opaque_140c6c340_a1* object /* src: GUESS (low) */, Opaque_140c6c340_a2* tableStorage /* src: GUESS (low) */, int numElements /* src: GUESS (medium) */) {
    int target = 2 * numElements;
    int cap = 8;
    while (cap < target) {
        cap += cap;
    }
    return hkMapBase_hkDataObject_Handle_int_resizeTable_6c360(object, tableStorage, cap);
}
