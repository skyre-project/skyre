// name: std::_Uninitialized_copy<0x60>_1412a3400  // src: GUESS (confidence: high) (range copy-construct loop of 0x60-byte elements)
// Reconstruct sub_1412a3400: range copy-construct loop of 0x60-byte elements.
#include <stdint.h>

extern "C" __int64 std_allocator_construct_a0ff0(__int64 allocator, char* place, char* other);  // 1412a0ff0

namespace {
struct CopyGuard {
    char* start;
    char* cur;
    __int64 alloc;
    ~CopyGuard() {}
};
}

extern "C" char* sub_1412a3400(__int64 allocator /* src: GUESS (medium) */, char* a2, char* a3, char* a4) {
    CopyGuard g{a4, a4, allocator};
    for (char* i = a2; i != a3; i += 0x60) {
        std_allocator_construct_a0ff0(allocator, g.cur, i);
        g.cur += 0x60;
    }
    return g.cur;
}
