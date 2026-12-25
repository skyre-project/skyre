// name: BSSmallArray::GetEnd  // src: GUESS (confidence: medium) (returns data+size or inlineBuf+size depending on whether inline storage is in use)
// sub_141350c40: returns end pointer of an inline-buffered array of 0x48-byte elements
#include <stdint.h>
#include "skd_ints.h"

namespace {
struct Elem48 {
    char pad[0x48];
};

struct SmallArray48 {
    Elem48* data;
    Elem48* inlineMarker;
    uint64_t unk10;
    uint64_t size;
    Elem48 inlineBuf[1];
};
}  // namespace

extern "C" void* sub_141350c40(SmallArray48* a1) {
    u64 n = a1->size;
    if (a1->data != a1->inlineMarker)
        return a1->data + n;
    return a1->inlineBuf + n;
}
