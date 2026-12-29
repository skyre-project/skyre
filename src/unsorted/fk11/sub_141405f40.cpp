// name: std::vector::reserve  // src: GUESS (confidence: medium) (what the code does; see the comment below)
// std::vector<0x5A8-byte element>::reserve
#include <stddef.h>

extern "C" __declspec(noreturn) void std_vector_Xlen_74280();
extern "C" void std_vector_Reallocate_03d80(void* self, unsigned long long capacity);  // 141403d80

namespace {
struct Elem {
    char pad[0x5a8];
};

struct Vec {
    Elem* first;
    Elem* last;
    Elem* end;
};
}  // namespace

extern "C" void sub_141405f40(Vec* storage /* src: GUESS (medium) */, size_t newCap /* src: GUESS (medium) */) {
    if (newCap > static_cast<size_t>(storage->end - storage->first)) {
        if (newCap > 0x2d4279a2a6e520ULL) {
            std_vector_Xlen_74280();
        }
        std_vector_Reallocate_03d80(storage, newCap);
    }
}
