// name: UnlinkedTypes::Value::operator=  // src: GUESS (confidence: medium) (12-byte tagged value, tags 1/2 refcounted string)
#include "skd_ints.h"
// sub_1414a2080 -- UnlinkedTypes Value::operator= (12-byte tagged value: u32 tag, payload @+4). Tags 1/2 carry a BSFixedString
// (refcounted); every other tag is a plain 32-bit payload. Copies the tag, releases/assigns the string slot as the old/new tags need.
extern "C" void BSFixedString_Release(void*);  // 140eb1100: BSFixedString::Release
extern "C" void* BSFixedString_assign_b11e0(void*, void*);  // 140eb11e0: BSFixedString::operator=
extern "C" void* BSFixedString_ctor_b1040(void*, void*);  // 140eb1040

namespace {
// the 12-byte tagged value as the code sees it: a signed tag, then the payload (a BSFixedString for tags 1 and 2)
struct UnlinkedValue_14a2080 {
    int kind;
    unsigned payload;
};
}

// body: MUDCRAB (unmapped/support/FreeFunction_14a2080.cpp)
extern "C" UnlinkedValue_14a2080* sub_1414a2080(UnlinkedValue_14a2080* dst /* src: GUESS (high) */, UnlinkedValue_14a2080* src /* src: GUESS (high) */) {
    const int previous = dst->kind;  // src: GUESS (high) -- tag held before overwrite
    dst->kind = src->kind;
    switch (dst->kind) {
    case 1:
    case 2:
        // string tags: assign over a live string, otherwise copy-construct it
        if (previous == 1 || previous == 2)
            BSFixedString_assign_b11e0(&dst->payload, &src->payload);
        else
            BSFixedString_ctor_b1040(&dst->payload, &src->payload);
        break;
    case 0:
        // plain payload: release the old string first if it held one
        if (previous == 1 || previous == 2)
            BSFixedString_Release(&dst->payload);
        dst->payload = src->payload;
        break;
    case 3:
        if (previous == 1 || previous == 2)
            BSFixedString_Release(&dst->payload);
        dst->payload = src->payload;
        break;
    case 4:
        if (previous == 1 || previous == 2)
            BSFixedString_Release(&dst->payload);
        dst->payload = src->payload;
        break;
    case 5:
        if (previous == 1 || previous == 2)
            BSFixedString_Release(&dst->payload);
        dst->payload = src->payload;
        break;
    case 6:
        if (previous == 1 || previous == 2)
            BSFixedString_Release(&dst->payload);
        dst->payload = src->payload;
        break;
    case 7:
        if (previous == 1 || previous == 2)
            BSFixedString_Release(&dst->payload);
        dst->payload = src->payload;
        break;
    }
    return dst;
}
