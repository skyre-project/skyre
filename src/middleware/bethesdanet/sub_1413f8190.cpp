// name: std::_Uninitialized_move<0x60>  // src: GUESS (confidence: high) (loop-copy 0x60-byte records via FixedString::FixedString_Move_1413f9910, then finalize via std::_Destroy_range; returns advanced dest)
// sub_1413f8190: loop-copy 0x60-byte records via sub_1413f9910, then finalize via sub_14137bde0; returns advanced dest.
extern "C" void FixedString_FixedString_Move_f9910(void* dst, void* src);  // 1413f9910
extern "C" void std_Destroy_range_7bde0(void* a, void* b, void* c);  // 14137bde0

extern "C" void* sub_1413f8190(char* begin, char* end, char* dest, void* extra) {
    for (char* i = begin; i != end; i += 0x60) {
        FixedString_FixedString_Move_f9910(dest, i);
        dest += 0x60;
    }
    std_Destroy_range_7bde0(dest, dest, extra);
    return dest;
}
