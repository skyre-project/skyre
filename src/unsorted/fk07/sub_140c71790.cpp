// name: ReserveDoubledPow2Capacity  // src: GUESS (confidence: low) (doubles elementCount, rounds up to power of two min 8, forwards to sub_140c717b0 as capacity)
// Rounds 2 * elementCount up to a power of two (minimum 8) and forwards to sub_140c717b0.

extern "C" long long hkMapBase_hkDataObject_Handle_int_HandleOps_resizeTable(long long self, long long allocator, int capacity);  // 140c717b0

extern "C" long long sub_140c71790(long long tableObj /* src: GUESS (low) */, long long tableStorage /* src: GUESS (low) */, int elementCount /* src: GUESS (low) */) {
    int target = elementCount * 2;
    int cap = 8;
    while (cap < target) {
        cap += cap;
    }
    return hkMapBase_hkDataObject_Handle_int_HandleOps_resizeTable(tableObj, tableStorage, cap);
}
