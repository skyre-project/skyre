// name: UpdatePreviousFrameHistory  // src: GUESS (confidence: medium) (loops over element array, shifts b100→b180, b140→b100, v26C→v278, v260→v26C each frame)
// sub_14101ca60: for each 0x290-byte element: b180 = b100; b100 = b140; v278 = v26c; v26c = v260 (previous-frame shifts).
#include <intrin.h>

namespace {
struct alignas(16) Block64 {
    __m128 v[4];
};
struct V3 {
    float x, y, z;
};
struct Elem290 {
    char pad0[0x100];
    Block64 b100;
    Block64 b140;
    Block64 b180;
    char pad1C0[0xA0];
    V3 v260;
    V3 v26C;
    V3 v278;
    char pad284[0x0C];
};
struct Container {
    char pad0[0xB8];
    Elem290* data;
    char padC0[8];
    unsigned int count;
};
}  // namespace

extern "C" void sub_14101ca60(Container* self) {
    unsigned int count = self->count;
    if (count != 0) {
        Elem290* cur = self->data;  // src: GUESS (medium) iterator over element array
        Elem290* end = cur + count;  // src: GUESS (high) one past the last element
        for (; cur != end; ++cur) {
            // shift history: previous-frame values move down one slot
            cur->b180 = cur->b100;
            cur->b100 = cur->b140;
            cur->v278.x = cur->v26C.x;
            cur->v278.y = cur->v26C.y;
            cur->v278.z = cur->v26C.z;
            cur->v26C.x = cur->v260.x;
            cur->v26C.y = cur->v260.y;
            cur->v26C.z = cur->v260.z;
        }
    }
}
