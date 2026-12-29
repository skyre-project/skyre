// name: std::vector::reserve  // src: GUESS (confidence: medium) (what the code does; see the comment below)
// std::vector<0x18C0>::reserve
#include <stdint.h>

extern "C" void std_vector_Reallocate_7e790(__int64* list, unsigned __int64 capacity);  // 14137e790
extern "C" __declspec(noreturn) void std_vector_Xlen_7e9a0();

namespace {
struct Elem18C0 {
    char data[0x18C0];
};
struct Vec18C0 {
    Elem18C0* first;
    Elem18C0* last;
    Elem18C0* end;
};
}

extern "C" void sub_141412c60(Vec18C0* list /* src: GUESS (medium) */, unsigned __int64 capacity /* src: GUESS (medium) */) {
    if (capacity > (unsigned __int64)(list->end - list->first)) {
        if (capacity > 0xA57EB50295FADULL)
            std_vector_Xlen_7e9a0();
        std_vector_Reallocate_7e790((__int64*)list, capacity);
    }
}
