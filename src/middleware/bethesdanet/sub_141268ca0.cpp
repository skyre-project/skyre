// name: std::_Uninitialized_copy<0xC0>  // src: GUESS (confidence: high) (Uninitialized copy of 0xC0-byte elements via (unknown)::(copy constructor))
// Uninitialized copy of 0xC0-byte elements via sub_1412638b0.
#include <stdint.h>

extern "C" void unknown_copy_constructor(void* self, const void* other);  // 1412638b0

namespace {
struct ElemC0 {
    char data[0xC0];
};

struct BackoutC0 {
    ElemC0* first;
    ElemC0* curr;
    void* alloc;
    __forceinline BackoutC0(ElemC0* f, void* a) : first(f), curr(f), alloc(a) {}
    __forceinline ~BackoutC0() {}
};
}  // namespace

extern "C" ElemC0* sub_141268ca0(void* a1, const ElemC0* a2, const ElemC0* a3, ElemC0* a4) {
    BackoutC0 guard(a4, a1);
    try {
        for (const ElemC0* i = a2; i != a3; ++i) {
            unknown_copy_constructor(guard.curr, i);
            ++guard.curr;
        }
    } catch (...) {
        throw;
    }
    return guard.curr;
}
