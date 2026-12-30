// name: BSScrapArray::ClearElements  // src: GUESS (confidence: medium) (zeroes count 16-byte elements at buffer+8 from index; caller is BSScrapArray::Resize)
// Zeroes count 16-byte elements (qword + dword) starting at index in a container's buffer (+0x8).
#include <stdint.h>

namespace {
// Struct_1407b68e0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407b68e0_self {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407b68e0_self) == 0x10, "Struct_1407b68e0_self layout");
}

namespace {
struct Elem16 {
    uint64_t a;
    uint32_t b;
    uint32_t c;
};
}  // namespace

extern "C" void sub_1407b68e0(Struct_1407b68e0_self* self, unsigned int index, unsigned int count) {
    Elem16* p = (Elem16*)self->entries + index;
    if (count) {
        size_t n = count;
        do {
            p->a = 0;
            p->b = 0;
            ++p;
            --n;
        } while (n);
    }
}
