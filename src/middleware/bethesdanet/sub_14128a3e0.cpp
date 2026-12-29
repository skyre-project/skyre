// name: std::_Uninitialized_move  // src: GUESS (confidence: medium) (what the code does; see the comment below)
// std::_Uninitialized_move for 48-byte elements
#include <stdint.h>

extern "C" uint64_t sub_141288360(void* a1, void* dst, void* src);

namespace {
struct Backout48 {
    char* first;
    char* last;
    void* alloc;
    ~Backout48() {}
};
}

extern "C" void* sub_14128a3e0(void* alloc, char* first, char* last, char* dest) {
    Backout48 guard{dest, dest, alloc};
    for (; first != last; first += 0x30) {
        sub_141288360(alloc, guard.last, first);
        guard.last += 0x30;
    }
    return guard.last;
}
