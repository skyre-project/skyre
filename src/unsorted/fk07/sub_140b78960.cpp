// name: CopyVec4Range  // src: GUESS (confidence: low) (loops over count 16-byte elements, copying src into this->data at start offset)
// sub_140b78960: copies `count` 16-byte aligned elements from `src` into `(this + 0x40)[start .. start + count)`.
#include <intrin.h>
#include <stdint.h>

namespace {
struct __declspec(align(16)) Vec4 {
    __m128 v;
};

struct Target {
    char pad00[0x40];
    Vec4* data;
};
}  // namespace

extern "C" void sub_140b78960(Target* self, int start, int count, const Vec4* src) {
    for (int i = start; i < start + count; ++i, ++src) {
        self->data[i] = *src;
    }
}
