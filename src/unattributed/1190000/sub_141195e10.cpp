// name: InflateStream_Read  // src: GUESS (confidence: medium) (serves a rewind ring first, then calls inflate on refilled input and appends output to the ring)
// Inflating stream read: serve from rewind ring buffer, then inflate new data and record it in the ring.
#include "engine_slots.h"
#include <stddef.h>

typedef unsigned char u8;
extern "C" int inflate_95710(void* stream, int flushMode);  // 140a95710
extern "C" void* crt_memcpy(void* dst, const void* src, unsigned long long n);  // 1415a97ec

namespace {
struct Strm {
    void* src;                          // +0x00
    u8* next_in;                        // +0x08
    unsigned avail_in;                  // +0x10
    int pad14;
    char* next_out;                     // +0x18
    int avail_out;                      // +0x20
    char pad24[0x64 - 0x24];
    int total;                          // +0x64
    char eof;                           // +0x68
    char pad69[3];
    int error;                          // +0x6c
    int pos;                            // +0x70
    int ringWrite;                      // +0x74
    int ringFill;                       // +0x78
    char ring[0x800];                   // +0x7c
    u8 inbuf[0x1000];                   // +0x87c
};
}

extern "C" int sub_141195e10(Strm* s, char* out /* src: GUESS (medium) */, int len /* src: GUESS (medium) */) {
    int pos = s->pos;
    int produced = 0;  // src: GUESS (medium)
    int total = s->total;
    int fromRing = 0;  // src: GUESS (medium)
    // Serve bytes already decoded (between pos and total) from the ring first.
    if (pos < total) {
        int ringWrite = s->ringWrite;  // src: GUESS (medium)
        int back = total - pos;  // src: GUESS (high)
        int n = back;  // src: GUESS (medium)
        if (back > len) n = len;
        fromRing = n;
        if (back > ringWrite) {
            int fill = s->ringFill;  // src: GUESS (medium)
            int off = fill - back + ringWrite;  // src: GUESS (medium)
            int c = n;  // src: GUESS (low)
            if (fill - off <= n) c = fill - off;
            crt_memcpy(out, s->ring + off, c);
            n -= c;
            back -= c;
            out += c;
        }
        if (n > 0) {
            crt_memcpy(out, s->ring + (s->ringWrite - back), n);
            out += n;
        }
        len -= fromRing;
        s->pos += fromRing;
    }
    if (len <= 0)
        return fromRing;
    if (s->error == 0) {
        s->next_out = out;
        s->avail_out = len;
        for (;;) {
            if (s->avail_in == 0) {
                // Refill the input buffer from the source stream.
                int readBytes = ((int (*)(void*, void*, int))(*(GFile_vtbl**)s->src)->Read)(s->src, s->inbuf, 0x1000);  // src: GUESS (medium)
                if (!readBytes) goto done;
                s->next_in = s->inbuf;
                s->avail_in = readBytes;
            }
            int zStatus = inflate_95710(&s->next_in, 2);  // src: GUESS (medium)
            if (zStatus == 1) {
                s->eof = 1;
                goto done;
            }
            if (zStatus != 0) {
                s->error = 1;
                goto done;
            }
            if (s->avail_out == 0) goto done;
        }
    done:
        produced = len - s->avail_out;
        s->total += produced;
        // Output at least a full ring: the ring is now exactly the tail of this output.
        if (produced >= 0x800) {
            s->ringWrite = 0x800;
            s->ringFill = 0x800;
            crt_memcpy(s->ring, out + (produced - 0x800), 0x800);
            s->pos = s->total;
            return produced + fromRing;
        }
        if (produced > 0) {
            // Append the new output to the ring, wrapping at the end.
            int ringWrite = s->ringWrite;  // src: GUESS (medium)
            int c = produced;  // src: GUESS (low)
            if (0x800 - ringWrite < produced) c = 0x800 - ringWrite;
            if (c > 0) {
                crt_memcpy(s->ring + ringWrite, out, c);
                out += c;
                s->ringWrite += c;
            }
            if (produced > c) {
                s->ringWrite = produced - c;
                crt_memcpy(s->ring, out, produced - c);
            }
            int ringFill = s->ringFill;  // src: GUESS (medium)
            if (ringFill < 0x800) {
                ringFill += produced;
                if (ringFill > 0x800) ringFill = 0x800;
                s->ringFill = ringFill;
            }
        }
    }
    s->pos = s->total;
    return produced + fromRing;
}
