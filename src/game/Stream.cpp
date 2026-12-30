// Stream: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Stream.h
#include "types/Stream.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include <intrin.h>
struct Stream;
extern "C" int BSStorage_PrepareStreamBuffer(void* s, unsigned long long n);
// 1402fec00
namespace {
struct StreamBuf {
    char* base;
    uint64_t size;
    char* cur;
};
}
struct Stream_1402fedf0 {
    void** vftable;
    uint32_t pad08;
    bool swapBytes;
    uint8_t pad0D[3];
    StreamBuf* buf;
    bool useBuf;
};
namespace {
// Struct_1409bb300_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409bb300_self {
    unsigned char _pad_0[0xC];
    unsigned char swapBytes[0x4];           // 0C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* streamBuffer;                        // 10  src: GUESS (medium)
    unsigned char useStreamBuffer[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409bb300_self) == 0x20, "Struct_1409bb300_self layout");
}
namespace {
// Struct_1409bb300_writer: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409bb300_writer {
    unsigned char _pad_0[0x10];
    void* writePos;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409bb300_writer) == 0x18, "Struct_1409bb300_writer layout");
}
namespace {
// Struct_1409ebe00_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409ebe00_unk00 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409ebe00_unk00) == 0x30, "Struct_1409ebe00_unk00 layout");
}
namespace {
// Struct_1409ebe00_sink: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409ebe00_sink {
    unsigned char _pad_0[0x10];
    void* writePos;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409ebe00_sink) == 0x18, "Struct_1409ebe00_sink layout");
}
namespace {
// Struct_1409ebe00_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409ebe00_base {
    Struct_1409ebe00_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    Struct_1409ebe00_sink* sink;       // 10  src: GUESS (low)
    char useStreamBuffer;                         // 18  src: GUESS (medium)
    unsigned char _pad_19[0x7];
};
static_assert(sizeof(Struct_1409ebe00_base) == 0x20, "Struct_1409ebe00_base layout");
}

// sub_1402fedf0  name: Stream::WriteStringWithLength  // src: GUESS (confidence: medium) (writes strlen-sized prefix 16- or 32-bit, byte-swapped if flagged, then string bytes via vtbl slot 5)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1402fedf0: writes a length-prefixed string (16-bit or 32-bit length) to a stream.
int Stream::WriteStringWithLength(const char* str /* src: GUESS (high) */, bool isShortLen /* src: GUESS (high) */) {
    SKD_FN(1402fedf0);
    Stream_1402fedf0* s = (Stream_1402fedf0*)this;
    unsigned int strLen;  // src: GUESS (medium)
    if (str) {
        size_t l = strlen(str);  // src: GUESS (low)
        strLen = l;
    } else {
        strLen = 0;
    }

    // Buffered path: reserve prefix + body in one call, then write directly into the buffer.
    if (s->useBuf && s->buf) {
        unsigned long long prefixSize = isShortLen ? 2ULL : 4ULL;  // src: GUESS (medium)
        int err = BSStorage_PrepareStreamBuffer(s, (unsigned long long)strLen + prefixSize);  // src: GUESS (medium)
        if (err == 0) {
            StreamBuf* buf = s->buf;  // src: GUESS (medium)
            unsigned int bodyLen;  // src: GUESS (low)
            if (str) {
                size_t bodyLength = strlen(str);  // src: GUESS (low)
                bodyLen = bodyLength;
            } else {
                bodyLen = 0;
            }
            if (isShortLen) {
                *(uint16_t*)buf->cur = bodyLen;
                buf->cur += 2;
            } else {
                *(uint32_t*)buf->cur = bodyLen;
                buf->cur += 4;
            }
            char* dst = buf->cur;  // src: GUESS (medium)
            if (bodyLen != 0) {
                size_t count = bodyLen;  // src: GUESS (low)
                size_t avail = buf->base + buf->size - dst;  // src: GUESS (low)
                memcpy_s(dst, avail, str, count);
                buf->cur += count;
            }
        }
        return err;
    }

    // Unbuffered path: length prefix goes out first, then the string bytes.
    int err;  // src: GUESS (medium)
    if (isShortLen) {
        volatile uint16_t lenShort = (uint16_t)strLen;  // src: GUESS (low)
        if (s->swapBytes) {
            lenShort = _rotr16(lenShort, 8);
        }
        if (s->useBuf && s->buf) {
            err = BSStorage_PrepareStreamBuffer(s, 2);
            if (err == 0) {
                StreamBuf* buf = s->buf;  // src: GUESS (medium)
                uint16_t val = lenShort;  // src: GUESS (low)
                *(uint16_t*)buf->cur = val;
                buf->cur += 2;
            }
        } else {
            // vtbl slot 5: raw write of n bytes
            typedef int (*WriteFn)(Stream_1402fedf0*, uint64_t, const void*);
            err = ((WriteFn)s->vftable[5])(s, 2, (const void*)&lenShort);
        }
    } else {
        volatile uint32_t lenLong = strLen;  // src: GUESS (low)
        if (s->swapBytes) {
            lenLong = _byteswap_ulong(lenLong);
        }
        if (s->useBuf && s->buf) {
            err = BSStorage_PrepareStreamBuffer(s, 4);
            if (err == 0) {
                StreamBuf* buf = s->buf;  // src: GUESS (medium)
                uint32_t val = lenLong;  // src: GUESS (low)
                *(uint32_t*)buf->cur = val;
                buf->cur += 4;
            }
        } else {
            // vtbl slot 5: raw write of n bytes
            typedef int (*WriteFn)(Stream_1402fedf0*, uint64_t, const void*);
            err = ((WriteFn)s->vftable[5])(s, 4, (const void*)&lenLong);
        }
    }

    if (err == 0 && strLen != 0) {
        typedef int (*WriteFn)(Stream_1402fedf0*, uint64_t, const void*);
        return ((WriteFn)s->vftable[5])(s, strLen, str);
    }
    return err;
}

// sub_1409bb300  name: Stream::WriteU16  // src: GUESS (confidence: medium) (writes a 2-byte value, byteswapped by flag at +0xC, via virtual write or buffered writer)
int Stream::WriteU16(unsigned short value /* src: GUESS (medium) */) {
    SKD_FN(1409bb300);
    unsigned short out = value;  // src: GUESS (medium)
    if (*((char*)((Struct_1409bb300_self*)this)->swapBytes))
        out = _byteswap_ushort(out);
    // Unbuffered path: hand the value to the stream's virtual write.
    if (!*((char*)((Struct_1409bb300_self*)this)->useStreamBuffer) || !((Struct_1409bb300_self*)this)->streamBuffer)
        return (*(int (**)(void*, unsigned long long, unsigned short*))(*(char**)this + 0x28))(this, 2, &out);
    int status = BSStorage_PrepareStreamBuffer(this, 2);  // src: GUESS (medium)
    if (!status) {
        // Buffered path: store at the write cursor and advance it by 2 bytes.
        Struct_1409bb300_writer* writer = (Struct_1409bb300_writer*)*(char**)&((Struct_1409bb300_self*)this)->streamBuffer;  // src: GUESS (low)
        *(unsigned short*)writer->writePos = out;
        *(unsigned long long*)&writer->writePos += 2;
    }
    return status;  // src: GUESS (low)
}

// sub_1409ebe00  name: BSStorage::Write<unsigned char>  // src: FO4_PDB (BSStorage::Write<unsigned char>, confidence: medium; stands at the same place in 1 paired function; 0 neighbours of the same source file paired; size 1.0; callees same 1, other 0)
unsigned long long Stream::WriteByte(char ch /* src: GUESS (medium) */) {
    SKD_FN(1409ebe00);
    char byte = ch;  // src: GUESS (medium)
    Struct_1409ebe00_base* base = (Struct_1409ebe00_base*)this;  // src: GUESS (medium)
    // Unbuffered path: no sink, or the sink flag is clear, so call the virtual write.
    if (!base->useStreamBuffer || !base->sink) {
        return (*(unsigned long long (**)(void*, long long, char*))(base->vtbl)->unk28)(base, 1, &byte);
    }
    // Buffered path: reserve one byte of space first, then store it directly.
    unsigned int result = BSStorage_PrepareStreamBuffer(this, 1);  // src: GUESS (medium)
    if (result == 0) {
        Struct_1409ebe00_sink* sink = base->sink;  // src: GUESS (low)
        char* dst = (char*)sink->writePos;  // src: GUESS (low)
        *dst = byte;
        (*(char**)&sink->writePos)++;
    }
    return result;
}
