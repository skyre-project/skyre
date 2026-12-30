// name: BSTSmallArray::GetEnd  // src: GUESS (confidence: medium) (returns data+count*4 from heap or inline buffer at offset 0x20, a small-buffer array end pointer)
// sub_141350cd0: returns end pointer of 4-byte-stride small-buffer container
#include <stdint.h>

namespace {
// Struct_141350cd0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141350cd0_a1 {
    unsigned long long buffer;           // 00  src: GUESS (medium)
    unsigned long long inlineMarker;           // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned long long count;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_141350cd0_a1) == 0x20, "Struct_141350cd0_a1 layout");
}

extern "C" char* sub_141350cd0(Struct_141350cd0_a1* container /* src: GUESS (low) */) {
    size_t off = container->count << 2;
    uint64_t data = container->buffer;
    if (data != container->inlineMarker)
        return (char*)(data + off);
    return (char*)container + (off + 0x20);
}
