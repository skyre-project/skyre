// name: BSBufferedStream::Write  // src: GUESS (confidence: medium) (copies into block-aligned buffer, flushes aligned chunks via vtable write slot 0x38, updates stream )
// sub_140f02100: buffered chunked write into a block-aligned stream; returns error code, *out = total bytes consumed
extern "C" unsigned int BSChunkedBuffer_SeekChunk(void* self, void* outp, void* outn, unsigned long long n);  // 140f01d60
extern "C" void* crt_memcpy(void* dst, const void* src, unsigned long long n);  // 1415a97ec
extern "C" void* crt_memset(void* dst, int c, unsigned long long n);  // 1415a97f8
#include <errno.h>
#include <stdlib.h>
#include "skd_ints.h"

// Opaque_140f02100_dst: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f02100_dst;

extern "C" unsigned int sub_140f02100(unsigned long long* stream /* src: GUESS (medium) */, char* buf /* src: GUESS (medium) */, size_t reqSize /* src: GUESS (medium) */, size_t remaining /* src: GUESS (medium) */, u64* consumed /* src: GUESS (medium) */) {
    u64 total = 0;  // src: GUESS (low)
    size_t chunkLen = 0;  // src: GUESS (low)
    size_t avail = 0;  // src: GUESS (low)
    Opaque_140f02100_dst* dst = 0;  // src: GUESS (low)
    u64 written = 0;  // src: GUESS (low)
    unsigned int err = BSChunkedBuffer_SeekChunk(stream, &dst, &avail, reqSize);  // src: GUESS (low)
    if (!err) {
        size_t done = chunkLen;  // src: GUESS (low)
        unsigned int bufLeft = avail;  // src: GUESS (low)
        void* dstCur = dst;  // src: GUESS (low)
        do {
            if (!remaining) break;
            if (!bufLeft) {
                char* owner = (char*)*stream;  // src: GUESS (low)
                bufLeft = *((unsigned int*)stream + 8);
                avail = 0;
                if ((owner[0x10] & 1) != 0) {
                    err = (*(unsigned int (**)(char*, unsigned long long, unsigned int, size_t*))(*(char**)owner + 0x38))(
                        owner, stream[5], bufLeft, &avail);
                    bufLeft = *((unsigned int*)stream + 8);
                    done = chunkLen;
                } else {
                    err = 8;
                }
                unsigned long long pos = stream[3];  // src: GUESS (low)
                unsigned long long cur = pos;  // src: GUESS (low)
                stream[1] = pos;
                unsigned long long base = pos;  // src: GUESS (low)
                stream[2] = bufLeft + pos;
                if (!err && remaining >= bufLeft) {
                    size_t aligned = remaining - remaining % bufLeft;  // src: GUESS (low)
                    if (remaining != remaining % bufLeft) {
                        if ((*(char*)(*stream + 0x10) & 1) != 0) {
                            err = (*(unsigned int (**)(unsigned long long, char*, size_t, size_t*))(*(char**)*stream + 0x38))(
                                *stream, buf, remaining - remaining % bufLeft, &chunkLen);
                            cur = stream[3];
                            base = stream[1];
                            done = chunkLen;
                        } else {
                            err = 8;
                            cur = pos;
                        }
                        if (!err) {
                            unsigned long long bufSize = *((unsigned int*)stream + 8);  // src: GUESS (low)
                            cur += done;
                            written += done;
                            stream[3] = cur;
                            buf += done;
                            total = written;
                            remaining -= done;
                            base = cur;
                            if (done == aligned) {
                                stream[1] = cur;
                                stream[2] = cur + bufSize;
                                bufLeft = bufSize;
                            } else {
                                base = cur - cur % bufSize;
                                stream[1] = base;
                                stream[2] = base + bufSize;
                                bufLeft = bufSize - cur % bufSize;
                            }
                        }
                    }
                }
                dstCur = (void*)(cur + stream[5] - base);
                continue;
            }
            size_t copyLen = remaining;  // src: GUESS (low)
            if (bufLeft < remaining) copyLen = bufLeft;
            chunkLen = copyLen;
            if (!dstCur) goto LABEL_9;
            if (buf && bufLeft >= copyLen) {
                crt_memcpy(dstCur, buf, copyLen);
                goto LABEL_17;
            }
            crt_memset(dstCur, 0, bufLeft);
            if (buf) {
                if (bufLeft >= copyLen) goto LABEL_17;
                *_errno() = 0x22;
            } else {
            LABEL_9:
                *_errno() = 0x16;
            }
            _invalid_parameter_noinfo();
        LABEL_17:
            done = chunkLen;
            size_t prevTotal = total;  // src: GUESS (low)
            buf += chunkLen;
            stream[3] += chunkLen;
            written = done + prevTotal;
            remaining -= done;
            total = written;
            bufLeft -= (unsigned int)done;
        } while (!err);
    }
    *((unsigned int*)stream + 0xC) &= ~1u;
    *consumed = written;
    return err;  // src: GUESS (low)
}
