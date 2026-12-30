// name: BSString::Assign  // src: GUESS (confidence: medium) (bounded copy of src into self buffer, updates length and capacity, returns non-empty; caller is save)
#include "skd_ints.h"

namespace {
// Struct_140630430_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140630430_self {
    unsigned char _pad_0[0x100];
    char* buffer;                       // 100  src: GUESS (low)
    unsigned short length;              // 108  src: GUESS (medium)
    unsigned short capacity;              // 10A  src: GUESS (low)
    unsigned char _pad_10C[0x4];
};
static_assert(sizeof(Struct_140630430_self) == 0x110, "Struct_140630430_self layout");
}
// sub_140630430: bounded string copy into a self-buffered string object (buf at +0x100, cap at +0x10a, len at +0x108); returns len != 0.
extern "C" int crt_memmove_s_0c1d0(void* dest, unsigned long long destSize, const void* src, unsigned long long count);  // 14010c1d0
extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long count);  // 14010c240

extern "C" bool sub_140630430(Struct_140630430_self* self /* src: GUESS (high) */, const char* src /* src: GUESS (high) */, int maxLen /* src: GUESS (medium) */) {
    u64 srcLen = 0;  // src: GUESS (high)
    if (src) {
        srcLen = ~0ULL;
        do ++srcLen;
        while (src[srcLen]);
    }
    int copyLen = srcLen;  // src: GUESS (medium)
    if (maxLen) copyLen = maxLen;
    unsigned int bufSize = (unsigned int)copyLen + 1;  // src: GUESS (medium)
    unsigned int cap = self->capacity;  // src: GUESS (medium)
    char* buf;  // src: GUESS (high)
    if (bufSize <= cap) {
        buf = self->buffer;
    } else {
        cap = 0x100;
        self->buffer = (char*)self;
        self->capacity = 0x100;
        if (bufSize > 0x100) bufSize = 0x100;
        buf = (char*)self;
    }
    unsigned int cnt = bufSize - 1;  // src: GUESS (medium)
    if (bufSize > (unsigned int)srcLen) cnt = srcLen;
    if (!buf) return cnt != 0;
    if (!src) {
        if (bufSize) {
            *buf = 0;
            self->length = 0;
            return cnt != 0;
        }
        self->buffer = 0;
        *(unsigned int*)&self->length = 0;
        return cnt != 0;
    }
    unsigned short capw = cap;  // src: GUESS (medium)
    if (capw == 0) {
        self->length = 0;
        return cnt != 0;
    }
    if (buf <= src || buf > src + (size_t)cnt) {
        if (buf != src) crt_memcpy_s_0c240(buf, capw, src, cnt);
    } else {
        crt_memmove_s_0c1d0(buf, capw, src, cnt);
    }
    *(char*)(self->buffer + cnt) = 0;
    unsigned short w = 0xFFFF;  // src: GUESS (medium)
    if (cnt <= 0xFFFF) w = cnt;
    self->length = w;
    return cnt != 0;
}
