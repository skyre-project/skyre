// name: BSString::Assign  // src: GUESS (confidence: medium) (copies a C string into a bounded buffer with inline fallback at +0x108/+0x110/+0x112; returns whethe)
// sub_14019ebc0 -- bounded string assign into a fixed inline buffer object:
// +0x108 data ptr, +0x110 length (u16), +0x112 capacity (u16); inline storage is the object itself (0x104).
#include "mem_tag_ref_field_new_base.h"

namespace {
// Struct_14019ebc0_self: the fields this code uses; src: SHAPE (10 accesses, class not known)
struct Struct_14019ebc0_self {
    unsigned char _pad_0[0x108];
    char* buffer;                       // 108  src: GUESS (low)
    unsigned short length;              // 110  src: GUESS (medium)
    unsigned short capacity;              // 112  src: GUESS (low)
};
static_assert(sizeof(Struct_14019ebc0_self) == 0x118, "Struct_14019ebc0_self layout");
}

extern "C" int crt_memmove_s_0c1d0(void* dest /* src: GUESS (medium) */, unsigned long long destSize /* src: GUESS (medium) */, const void* src /* src: GUESS (medium) */, unsigned long long count /* src: GUESS (medium) */);  // 14010c1d0: memmove_s
extern "C" void crt_memcpy_s_0c240(void*, unsigned long long, const void*, unsigned long long);  // 14010c240: memcpy_s

extern "C" bool sub_14019ebc0(Struct_14019ebc0_self* self, const char* src /* src: GUESS (medium) */, u32 want /* src: GUESS (medium) */) {
    u32 len = 0;  // src: GUESS (medium) (string length of src)
    if (src) {
        u64 n = (u64)-1;
        do { ++n; } while (src[n] != 0);
        len = (u32)n;
    }
    u16 cap = self->capacity;  // src: GUESS (medium) (capacity field)
    u32 sz = (want ? want : len) + 1;  // src: GUESS (medium) (buffer size incl. terminator)
    char* buf;  // src: GUESS (medium) (active data pointer)
    if (cap < sz) {
        // Does not fit: fall back to the inline storage.
        cap = 0x104;
        self->buffer = (char*)self;
        self->capacity = 0x104;
        buf = (char*)self;
        if (sz > 0x104) sz = 0x104;
    } else {
        buf = self->buffer;
    }
    u32 n = sz - 1;  // src: GUESS (medium) (max copy length)
    if (len < sz) n = len;
    if (buf) {
        if (src) {
            if (cap != 0) {
                // Overlapping source uses memmove semantics.
                if (src < buf && buf <= src + n)
                    crt_memmove_s_0c1d0(buf, cap, src, n);
                else if (buf != src)
                    crt_memcpy_s_0c240(buf, cap, src, n);
                (self->buffer)[n] = 0;
                self->length = n < 0x10000 ? (u16)n : (u16)0xffff;
                return n != 0;
            }
            self->length = 0;
            return n != 0;
        }
        if (sz != 0) {
            *buf = 0;
            self->length = 0;
            return n != 0;
        }
        self->buffer = nullptr;
        *(u32*)&self->length = 0;
    }
    return n != 0;
}
