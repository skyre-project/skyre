// name: BufferedStream::Read  // src: GUESS (confidence: medium) (buffered read, refill via file vfunc +0x30)
// sub_140f01f10 -- buffered stream Read(dst, pos, count, &bytesRead).
// Drains what sub_140f01c20 reports as already buffered, then refills the buffer (+0x28, capacity +0x20,
// request rounded up to 4KB) through the backing file's vfunc +0x30 until count is satisfied, the file
// is flagged (+0x10 bit0 -> error 8) or a read fails. Copies with the inline UCRT memcpy_s.
#include <string.h>
#include "skd_ints.h"

// Opaque_140f01f10_src: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f01f10_src;

extern "C" unsigned int BSResource_StreamBuffer_LockAtRead(void* self, void** src, unsigned int* avail, unsigned long long pos);  // 140f01c20

namespace {
struct File {
    void** vtbl;  // +0x00
    char pad8[8];
    unsigned char flags;  // +0x10
};
struct Stream {
    File* file;                         // +0x00
    char* p8;                           // +0x08
    char* p10;                          // +0x10
    char* p18;                          // +0x18
    unsigned int bufSize;               // +0x20
    char* buffer;                       // +0x28
    unsigned int flags;                 // +0x30
};
typedef unsigned int (*ReadFn)(File*, char*, unsigned int, unsigned long long*);
}

extern "C" unsigned int sub_140f01f10(Stream* self /* src: GUESS (high) */, char* dst /* src: GUESS (high) */,
                                      size_t pos /* src: GUESS (high) */,
                                      size_t count /* src: GUESS (high) */,
                                      u64* bytesRead /* src: GUESS (high) */) {
    if (!self->bufSize) {
        *bytesRead = 0;
        return 0;
    }
    u64 total = 0;  // src: GUESS (medium) (bytes copied so far)
    unsigned int avail = count;  // src: GUESS (medium) (bytes already buffered)
    Opaque_140f01f10_src* src = 0;  // src: GUESS (medium) (current source pointer)
    unsigned int err = BSResource_StreamBuffer_LockAtRead(self, (void**)&src, &avail, pos);  // src: GUESS (medium) (error code)
    unsigned long long n = avail < count ? avail : count;  // src: GUESS (medium) (chunk size to copy)
    while (!err) {
        if (!n || !count)
            break;
        if (avail) {
            memcpy_s(dst, (unsigned int)count, src, n);
            dst += n;
            total += n;
            count -= n;
            avail = 0;
        } else {
            unsigned int req = self->bufSize;  // src: GUESS (medium) (refill request size)
            unsigned long long got = 0;  // src: GUESS (medium) (bytes returned by file read)
            unsigned int rounded = (unsigned int)(count + 0xFFF) & 0xFFFFF000;  // src: GUESS (low) (count rounded up to 4KB)
            if (rounded && rounded < req)
                req = rounded;
            File* f = self->file;  // src: GUESS (medium) (backing file)
            src = (Opaque_140f01f10_src*)self->buffer;
            if (f->flags & 1) {
                err = 8;
                avail = 0;
            } else {
                err = ((ReadFn)f->vtbl[6])(f, self->buffer, req, &got);
                src = (Opaque_140f01f10_src*)self->buffer;
                avail = got;
                if (got) {
                    char* base = self->p18;  // src: GUESS (medium) (buffer end before refill)
                    self->p8 = base;
                    self->p18 = base + got;
                    self->p10 = base + got;
                }
            }
            n = (unsigned int)got < count ? (unsigned int)got : count;
        }
    }
    self->flags &= ~1u;
    *bytesRead = total;
    return err;
}
