// name: std::_Uninitialized_move<0x78>  // src: GUESS (confidence: high) (Uninitialized copy loop of 0x78-byte elements via BSPlatform::EventRecord78::EventRecord78_Move)
// Uninitialized copy loop of 0x78-byte elements via sub_1412f3fa0
#include <stdint.h>

extern "C" __int64 BSPlatform_CatalogPrice_ctor(__int64 a1, char* a2, char* source);  // 1412f3fa0

namespace {
struct Backout {
    char* first;
    char* cur;
    __int64 alloc;
    ~Backout() {}
};
}  // namespace

extern "C" char* sub_1412f4a20(__int64 allocator /* src: GUESS (low) */, char* begin /* src: GUESS (medium) */, char* end /* src: GUESS (medium) */, char* dest /* src: GUESS (medium) */) {
    Backout b{dest, dest, allocator};
    for (char* i = begin; i != end; i += 0x78) {
        BSPlatform_CatalogPrice_ctor(allocator, b.cur, i);
        b.cur += 0x78;
    }
    return b.cur;
}
