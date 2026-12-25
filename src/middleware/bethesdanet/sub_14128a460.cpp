// name: std::_Uninitialized_move  // src: GUESS (confidence: medium) (what the code does; see the comment below)
// std::_Uninitialized_move for 64-byte elements
#include <stdint.h>

extern "C" unsigned long long sub_1412883d0(void* a1, void* a2, void* a3);

namespace {
struct Backout64 {
    char* first;
    char* last;
    void* alloc;
    ~Backout64() {}
};
}

extern "C" void* sub_14128a460(void* alloc, char* first, char* last, char* dest) {
    Backout64 guard{dest, dest, alloc};
    for (; first != last; first += 0x40) {
        sub_1412883d0(alloc, guard.last, first);
        guard.last += 0x40;
    }
    return guard.last;
}
