// name: NiStepColorKey::Interpolate  // src: GUESS (confidence: medium) (step interpolation: copies 16 value bytes from key1 when t>=1, else key0)
// sub_140f92750: NiStepColorKey interpolate (key table DAT_14331e040[color * 6 + STEP]): the 16 value bytes at key + 4 of the
// first key below t = 1, else of the second. Retail: xmm0 = t, rdx = key0, r8 = key1, r9 = out.
#include <string.h>

// Opaque_140f92750_out: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f92750_out;
extern "C" void sub_140f92750(float t /* src: GUESS (high) */, const char* leftKey /* src: GUESS (medium) */, const char* rightKey /* src: GUESS (medium) */, Opaque_140f92750_out* out /* src: GUESS (medium) */) {
    if (t >= 1.0f) {
        memcpy(out, rightKey + 4, 0x10);
        return;
    }
    memcpy(out, leftKey + 4, 0x10);
}
