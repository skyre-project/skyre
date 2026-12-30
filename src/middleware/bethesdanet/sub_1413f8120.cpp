// name: std::_Uninitialized_move<0x48>  // src: GUESS (confidence: high) (strided copy loop over 0x48-byte records, then tail call, returns advanced dst)
// sub_1413f8120: strided copy loop over 0x48-byte records, then tail call, returns advanced dst
extern "C" long long* FixedString_FixedString_Move_0c6e0(long long* dst, long long* src);  // 14130c6e0
extern "C" void std_Destroy_range_64e70(long long* a, long long* b, void* c);  // 141264e70

extern "C" long long* sub_1413f8120(long long* a1, long long* last /* src: GUESS (medium) */, long long* object /* src: GUESS (low) */, void* alloc /* src: GUESS (medium) */) {
    for (long long* i = a1; i != last; i += 9) {
        FixedString_FixedString_Move_0c6e0(object, i);
        object += 9;
    }
    std_Destroy_range_64e70(object, object, alloc);
    return object;
}
