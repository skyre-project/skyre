// name: BSBufferedStream::Read  // src: GUESS (confidence: medium) (refills a 4K-aligned buffer via stream vtable +0x30, copies to dst, sets errno on bad args, fread-li)
#include "types/BSResource__Stream.h"
#include "skd_ints.h"
// sub_140ecc610 -- buffered stream read: read up to `count` bytes into `dst` from a block-cached stream object (stream* at +0,
// buffer size +0x20, buffer ptr +0x28, cursor fields +8/+0x10/+0x18); refills the buffer through the stream's virtual +0x30 in
// 4K-aligned chunks, copying (and zero-padding when the destination is smaller than the chunk) until the request is satisfied or
// an error/EOF occurs. *outRead receives the byte count; the "dirty" bit0 of +0x30 is cleared on return.

// Opaque_140ecc610_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ecc610_arg;

// Opaque_140ecc610_refillSrc: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ecc610_refillSrc;

namespace {
// Struct_140ecc610_innerStream: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ecc610_innerStream {
    long long unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned char unk10;  // 10
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_140ecc610_innerStream) == 0x18, "Struct_140ecc610_innerStream layout");
}

namespace {
// Struct_140ecc610_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ecc610_self {
    long long innerStream;                    // 00  src: GUESS (low)
    long long windowStart;                    // 08  src: GUESS (medium)
    long long windowEnd;                    // 10  src: GUESS (medium)
    long long filePosition;                    // 18  src: GUESS (medium)
    long long capacity;                    // 20  src: GUESS (medium)
    long long buffer;                    // 28  src: GUESS (medium)
    unsigned int flags;                 // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_140ecc610_self) == 0x38, "Struct_140ecc610_self layout");
}
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);
extern "C" void* crt_memcpy(void*, const void*, unsigned long long);  // 1415a97ec
extern "C" void* crt_memset(void*, int, unsigned long long);  // 1415a97f8
extern "C" unsigned int BSResource_MappedWindow_Lookup(void*, void*, void*, unsigned long long);  // 140ecbf70
extern "C" int sub_140ecc610(Struct_140ecc610_self* self, void* dstBuf /* src: GUESS (medium) destination buffer */, Opaque_140ecc610_arg* arg /* src: GUESS (low) */, u64 byteCount /* src: GUESS (medium) requested byte count */, s64* outRead /* src: GUESS (high) out byte count */) {
    if ((int)self->capacity == 0) {
        *outRead = 0;
        return 0;
    }
    s64 copiedTotal = 0;  // src: GUESS (high) bytes copied so far
    unsigned long long refillBytes = 0;  // src: GUESS (medium) bytes returned by refill
    *(unsigned*)&refillBytes = byteCount;
    Opaque_140ecc610_refillSrc* refillSrc = 0;  // src: GUESS (medium) source pointer from refill
    int status = BSResource_MappedWindow_Lookup(self, &refillSrc, &refillBytes, (unsigned long long)arg);  // src: GUESS (medium) status code
    unsigned long long remaining = refillBytes & 0xffffffffull;  // src: GUESS (medium) bytes left in buffer
    unsigned long long step = byteCount;  // src: GUESS (medium) bytes to copy this step
    void* srcCursor = refillSrc;  // src: GUESS (medium) current source cursor
    if (remaining < byteCount) step = remaining;
    for (;;) {
        for (;;) {
            for (;;) {
                if (status != 0 || step == 0 || byteCount == 0) {
                    self->flags = self->flags & 0xfffffffe;
                    *outRead = copiedTotal;
                    return status;  // src: GUESS (low)
                }
                if ((int)remaining != 0) break;
                unsigned bufSize = *(unsigned int*)&self->capacity;  // src: GUESS (medium) buffer size
                remaining = 0;
                refillBytes = 0;
                unsigned chunk = ((unsigned)byteCount + 0xfffu) & 0xfffff000u;  // src: GUESS (medium) 4K-aligned request
                if (chunk != 0 && chunk < bufSize) bufSize = chunk;
                BSResource__Stream* innerStream = (BSResource__Stream*)self->innerStream;  // src: GUESS (medium) underlying stream
                srcCursor = (void*)self->buffer;
                if ((*(unsigned char*)&innerStream->flags & 1) == 0) {
                    status = ((int (*)(void*, void*, unsigned int, unsigned long long*))(*(const BSResource__Stream_vtbl**)innerStream)->DoRead)(innerStream, srcCursor, bufSize, &refillBytes);
                    srcCursor = (void*)self->buffer;
                    remaining = refillBytes & 0xffffffffull;
                    if (refillBytes != 0) {
                        self->windowStart = self->filePosition;
                        long long newCursor = self->filePosition + (long long)refillBytes;  // src: GUESS (medium) new cursor
                        self->filePosition = newCursor;
                        self->windowEnd = newCursor;
                    }
                } else {
                    status = 8;
                }
                step = byteCount;
                if ((refillBytes & 0xffffffffull) < byteCount) step = refillBytes & 0xffffffffull;
            }
            remaining = byteCount & 0xffffffffull;
            if (dstBuf == 0) {
                *_errno() = 0x16;
                goto invalidParam;  // src: GUESS (low)
            }
            if (srcCursor == 0 || remaining < step) break;
            crt_memcpy(dstBuf, srcCursor, step);
            dstBuf = (char*)dstBuf + step;
            copiedTotal = copiedTotal + (long long)step;
            byteCount = byteCount - step;
            remaining = 0;
        }
        crt_memset(dstBuf, 0, remaining);
        if (srcCursor == 0) {
            *_errno() = 0x16;
        invalidParam:
            _invalid_parameter_noinfo();
        } else if (remaining < step) {
            *_errno() = 0x22;
            goto invalidParam;  // src: GUESS (low)
        }
        dstBuf = (char*)dstBuf + step;
        copiedTotal = copiedTotal + (long long)step;
        byteCount = byteCount - step;
        remaining = 0;
    }
}
