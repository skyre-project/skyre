// name: ArrayReserve  // src: GUESS (confidence: medium) (grows a first/last/end buffer only when requested capacity exceeds current; checks max element count)
// sub_141405dc0: std::vector<0x48-byte element>::reserve(new_cap)
#include <stddef.h>
#include <stdint.h>

extern "C" __declspec(noreturn) void std_vector_Xlen_74140();
extern "C" char* std_vector_0x48_Reallocate(void* items, long long capacity);  // 141402d40

namespace {
struct Elem48 {
    char pad[0x48];
};

struct Vec48 {
    Elem48* first;
    Elem48* last;
    Elem48* end;
};
}  // namespace

extern "C" void sub_141405dc0(Vec48* self, size_t new_cap) {
    if (new_cap > static_cast<size_t>(self->end - self->first)) {
        if (new_cap > 0x38e38e38e38e38eULL) {
            std_vector_Xlen_74140();
        }
        std_vector_0x48_Reallocate(self, new_cap);
    }
}
