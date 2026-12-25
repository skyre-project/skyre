// name: UnlinkedTypes::Value::operator=  // src: GUESS (confidence: medium) (12-byte tagged value, tags 1/2 refcounted string)
#include "skd_ints.h"
// sub_1414a2080 -- UnlinkedTypes Value::operator= (12-byte tagged value: u32 tag, payload @+4). Tags 1/2 carry a BSFixedString
// (refcounted); every other tag is a plain 32-bit payload. Copies the tag, releases/assigns the string slot as the old/new tags need.
extern "C" void BSFixedString_Release(void*);  // 140eb1100: BSFixedString::Release
extern "C" void* BSFixedString_assign_b11e0(void*, void*);  // 140eb11e0: BSFixedString::operator=
extern "C" void* BSFixedString_ctor_b1040(void*, void*);  // 140eb1040

extern "C" unsigned* sub_1414a2080(unsigned* dst /* src: GUESS (high) */, unsigned* src /* src: GUESS (high) */) {
    unsigned oldTag = *dst;  // src: GUESS (high) -- tag held before overwrite
    s64 newTag = (int)*src;  // src: GUESS (high) -- tag being copied in [retyped newTag -> s64: GUESS (confidence: low), read off the code]
    *dst = newTag;
    switch (newTag) {
    case 0:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
        // plain payload; the old slot only needs release if it was a string tag
        if (oldTag - 1 <= 1) BSFixedString_Release(dst + 1);
        dst[1] = src[1];
        break;
    case 1:
    case 2:
        // string tags: assign-copy the refcounted BSFixedString
        if (oldTag - 1 <= 1)
            BSFixedString_assign_b11e0(dst + 1, src + 1);
        else
            BSFixedString_ctor_b1040(dst + 1, src + 1);
        break;
    default:
        break;
    }
    return dst;
}
