// name: SmallVector_GetBack  // src: GUESS (confidence: medium) (returns element at count-1 with stride 0x88; switches between heap data and inline buffer)
// sub_1413a0440: returns pointer to back element (stride 0x88) of SBO array
#include <stdint.h>
#include "skd_ints.h"

namespace {
struct SBOArray88 {
    char* data;
    char* end;
    uint64_t pad10;
    int64_t count;
    char inlineBuf[1];
};
}  // namespace

extern "C" void* sub_1413a0440(SBOArray88* array /* src: GUESS (medium) */) {
    s64 off = array->count * 0x88;
    if (array->data != array->end)
        return array->data + off - 0x88;
    return (char*)array + off - 0x68;
}
