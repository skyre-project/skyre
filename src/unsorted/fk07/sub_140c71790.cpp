// name: ReserveDoubledPow2Capacity  // src: GUESS (confidence: low) (doubles a3, rounds up to power of two min 8, forwards to sub_140c717b0 as capacity)
// Rounds 2 * a3 up to a power of two (minimum 8) and forwards to sub_140c717b0.

extern "C" long long hkMapBase_hkDataObject_Handle_int_HandleOps_resizeTable(long long a1, long long a2, int a3);  // 140c717b0

extern "C" long long sub_140c71790(long long a1, long long a2, int a3) {
    int target = a3 * 2;
    int cap = 8;
    while (cap < target) {
        cap += cap;
    }
    return hkMapBase_hkDataObject_Handle_int_HandleOps_resizeTable(a1, a2, cap);
}
