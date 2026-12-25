// name: WStr::Append  // src: GUESS (confidence: medium) (sums self and src lengths, grows via WStr::Assign, copies src at the end, returns self)
// sub_14117f270: wide-string (WStr) splice/replace of a2 into a1 with grow and length update.
#include <windows.h>
#include <stddef.h>
#include "skd_ints.h"

namespace {
struct WStr {
    wchar_t* data;
    unsigned short len;
    unsigned short cap;
};

extern "C" int crt_memmove_s_0c1d0(void* dest, size_t destSize, const void* src, size_t count);  // 14010c1d0
extern "C" void crt_memcpy_s_0c240(void* dst, size_t dstSize, const void* src, size_t count);  // 14010c240
extern "C" bool WStr_Assign(WStr* s, const wchar_t* src, unsigned n);  // 140ebfba0
extern "C" int GetWideStringLength_7f480(WStr* s);  // 14117f480

}  // namespace
extern "C" WStr* sub_14117f270(WStr* self /* src: GUESS (medium) */, const wchar_t* src /* src: GUESS (medium) */) {
    if (!src)
        return self;  // src: GUESS (low)
    u64 scan = 0xFFFFFFFFFFFFFFFFull;  // src: GUESS (low)
    u64 srcLen = 0xFFFFFFFFFFFFFFFFull;  // src: GUESS (medium)
    do
        ++srcLen;
    while (src[srcLen]);
    unsigned short curLen = self->len;  // src: GUESS (medium)
    unsigned short newLen = 0xFFFF;  // src: GUESS (medium)
    u64 selfLen;  // src: GUESS (medium)
    if (curLen == 0xFFFF) {
        wchar_t* p = self->data;  // src: GUESS (low)
        selfLen = 0xFFFFFFFFFFFFFFFFull;
        do
            ++selfLen;
        while (p[selfLen]);
    } else {
        selfLen = curLen;
    }
    unsigned int cap = self->cap;  // src: GUESS (medium)
    unsigned int total = (unsigned int)(selfLen + srcLen);  // src: GUESS (medium)
    unsigned int capCopy = cap;  // src: GUESS (low)
    if (total >= cap) {
        WStr_Assign(self, self->data, total);  // src: GUESS (low)
        cap = self->cap;
        curLen = self->len;
        capCopy = cap;
        unsigned int clamped = cap - 1;  // src: GUESS (low)
        if (total < cap - 1)
            clamped = total;
        total = clamped;
        u64 dataLen;  // src: GUESS (low)
        if (curLen == 0xFFFF) {
            dataLen = 0xFFFFFFFFFFFFFFFFull;
            do
                ++dataLen;
            while (self->data[dataLen]);
        } else {
            dataLen = curLen;
        }
        srcLen = (unsigned int)(clamped - dataLen);
    }
    wchar_t* buf = self->data;  // src: GUESS (medium)
    if (!self->data) {
        WStr_Assign(self, src, 0);  // src: GUESS (low)
        return self;  // src: GUESS (low)
    }
    u64 bufLen;  // src: GUESS (low)
    if (curLen == 0xFFFF) {
        curLen = 0xFFFF;
        bufLen = 0xFFFFFFFFFFFFFFFFull;
        do
            ++bufLen;
        while (buf[bufLen]);
    } else {
        bufLen = curLen;
    }
    if (&buf[(unsigned int)bufLen] <= src) {
        goto LABEL_33;
    }
    u64 bufLen2;  // src: GUESS (low)
    if (curLen == 0xFFFF) {
        bufLen2 = 0xFFFFFFFFFFFFFFFFull;
        do
            ++bufLen2;
        while (buf[bufLen2]);
    } else {
        bufLen2 = curLen;
    }
    u64 srcLenU = (unsigned int)srcLen;  // src: GUESS (low)
    if (&buf[(unsigned int)bufLen2] > &src[srcLenU]) {
    LABEL_33:
        if (buf != src) {
            unsigned int oldLen;  // src: GUESS (low)
            if (curLen == 0xFFFF) {
                u64 t = 0xFFFFFFFFFFFFFFFFull;  // src: GUESS (low)
                do
                    ++t;
                while (buf[t]);
                oldLen = (unsigned int)t;
                do
                    ++scan;
                while (buf[scan]);
            } else {
                oldLen = curLen;
                scan = curLen;
            }
            crt_memcpy_s_0c240(&buf[(unsigned int)scan], 2ull * ((unsigned short)cap - oldLen), src, 2ull * (unsigned int)srcLen);
        }
    } else {
        unsigned long long byteCount = 2ull * (capCopy - (unsigned int)GetWideStringLength_7f480(self));  // src: GUESS (low)
        int off = GetWideStringLength_7f480(self);  // src: GUESS (low)
        crt_memmove_s_0c1d0(&buf[off], byteCount, src, srcLenU * 2);
    }
    if (total <= 0xFFFF)
        newLen = (unsigned short)total;
    self->data[total] = 0;
    self->len = newLen;
    return self;  // src: GUESS (low)
}
