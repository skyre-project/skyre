// name: NiStepRotKey::Interpolate  // src: GUESS (confidence: medium) (picks leftKey or rightKey by t>=1 and copies 16 bytes; step-type rotation key)
// sub_140f93be0: NiStepRotKey interpolate (key table DAT_14331e040[rot * 6 + STEP]): the 16 value bytes at key + 4 of the
// first key below t = 1, else of the second. Retail: xmm0 = t, rdx = key0, r8 = key1, r9 = out.
#include <string.h>

// Opaque_140f93be0_out: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f93be0_out;
extern "C" void sub_140f93be0(float t /* src: GUESS (medium) */, const char* leftKey /* src: GUESS (medium) */,
                              const char* rightKey /* src: GUESS (medium) */, Opaque_140f93be0_out* out /* src: GUESS (medium) */) {
    if (t >= 1.0f) {
        memcpy(out, rightKey + 4, 0x10);
        return;
    }
    memcpy(out, leftKey + 4, 0x10);
}
