// name: std::_Uninitialized_move<0xA0>  // src: GUESS (confidence: high) (loop-copy 0xA0-byte records from [begin,end) into dst, finalize via std::_Destroy_range, return end-of-dst)
// sub_1413f8200: loop-copy 0xA0-byte records from [begin,end) into dst, finalize via sub_141264f50, return end-of-dst.
#include <stdint.h>
extern "C" void FixedString_FixedString_Move_f99c0(void* dst, void* src);  // 1413f99c0
extern "C" void std_Destroy_range_64f50(void* a, void* b, void* c);  // 141264f50
extern "C" void* sub_1413f8200(char* begin, char* end, char* dst, void* extra) {
    try {
        char* i = begin;
        for (; i != end; i += 0xa0) {
            FixedString_FixedString_Move_f99c0(dst, i);
            dst += 0xa0;
        }
        std_Destroy_range_64f50(dst, dst, extra);
        return dst;
    } catch (...) {
        throw;
    }
}
