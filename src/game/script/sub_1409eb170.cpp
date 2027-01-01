// name: WriteActiveStringRecords  // src: GUESS (confidence: low) (iterates 0x18-byte records skipping null-pointer slots, writes each string via length-prefixed or ra)
// sub_1409eb170: iterate active string records of a table, emitting each to a stream (length-prefixed or raw); returns 1 on success, else the failing status.
#include "types/BSStorageDefs__StreamBuffer.h"
#include "types/SaveStorageWrapper.h"
#include <stddef.h>
#include <intrin.h>

namespace {
// Struct_1409eb170_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409eb170_cur {
    unsigned char _pad_0[0x10];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409eb170_cur) == 0x18, "Struct_1409eb170_cur layout");
}

namespace {
// Struct_1409eb170_unk10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409eb170_unk10 {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];  // 04  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409eb170_unk10) == 0x8, "Struct_1409eb170_unk10 layout");
}

namespace {
// Struct_1409eb170_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409eb170_table {
    unsigned char _pad_0[0x4];
    unsigned int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x18];
    void* records;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1409eb170_table) == 0x28, "Struct_1409eb170_table layout");
}

namespace {
// Struct_1409eb170_writer: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409eb170_writer {
    unsigned char isSuccess;  // 00  src: GUESS (medium)
    unsigned char _pad_1[0x7];
    void* sink;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1409eb170_writer) == 0x10, "Struct_1409eb170_writer layout");
}

namespace {
// Struct_1409eb170_buf: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409eb170_buf {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_1409eb170_buf) == 0x18, "Struct_1409eb170_buf layout");
}

namespace {
// Struct_1409eb170_sink: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409eb170_sink {
    void* unk00;  // 00
    unsigned char _pad_8[0x4];
    unsigned char unk0C;  // 0C
    unsigned char _pad_D[0x3];
    void* unk10;                        // 10
    unsigned char unk18;                // 18
    unsigned char _pad_19[0x7];
};
static_assert(sizeof(Struct_1409eb170_sink) == 0x20, "Struct_1409eb170_sink layout");
}

struct Stream;

extern "C" void crt_memcpy_s_0c240(void* dst, size_t dstSize, const void* src, size_t count);  // 14010c240
extern "C" int BSStorage_PrepareStreamBuffer(Stream* s, unsigned long long n);  // 1402fec00

extern "C" unsigned int sub_1409eb170(Struct_1409eb170_table* table /* src: GUESS (medium) (records at +0x20, count at +4) */,
                                      Struct_1409eb170_writer* writer /* src: GUESS (medium) (flag at +0, sink at +8) */) {
    char* records = (char*)table->records;  // src: GUESS (medium) (array base at +0x20)
    Struct_1409eb170_cur* cur = 0;  // src: GUESS (medium) (iterator over 0x18-byte records)
    char* end = 0;  // src: GUESS (medium) (one past the last record)
    char* stop = 0;  // src: GUESS (medium) (first active record, or end)
    unsigned int result = 1;  // src: GUESS (medium) (1 = success, else failing status)
    char found = 0;  // src: GUESS (medium) (set once an active record is found)
    char* str;  // src: GUESS (medium) (current string payload)
    SaveStorageWrapper* sink;  // src: GUESS (medium) (stream/buffer owner of writer)
    unsigned long long len;  // src: GUESS (medium) (strlen of str)
    unsigned long long len2;  // src: GUESS (medium) (strlen of str, second pass)
    unsigned char streamFlag;  // src: GUESS (medium) (length-prefix mode flag)
    unsigned char ok;  // src: GUESS (medium) (per-record success flag)
    unsigned int len32;  // src: GUESS (medium) (32-bit length, possibly byte-swapped)
    unsigned int n;  // src: GUESS (low) (32-bit copy length)
    BSStorageDefs__StreamBuffer* buf;  // src: GUESS (low) (sink buffer cursor)
    char* dst;  // src: GUESS (low) (write position)
    BSStorageDefs__StreamBuffer* buf2;  // src: GUESS (low) (sink buffer cursor, raw path)

    if (records) {
        cur = (Struct_1409eb170_cur*)records;
        end = records + 0x18ULL * table->capacity;
        do {
            if ((char*)cur >= end) break;
            if (cur->next)
                found = 1;
            else
                ++cur;
        } while (!found);
        stop = records + 0x18ULL * table->capacity;
    }

    if ((char*)cur != stop) {
        for (;;) {
            if (result != 1) return result;
            if (!writer->isSuccess) goto L38;
            str = *(char**)cur;
            sink = (SaveStorageWrapper*)writer->sink;
            if (str) {
                len = ~0ULL;
                do ++len;
                while (str[len]);
            } else {
                len = 0;
            }
            streamFlag = sink->useStreamBuffer;
            if (streamFlag && sink->streamBuffer) {
                // length-prefixed path: reserve len + 4 bytes in the sink buffer first
                if (!BSStorage_PrepareStreamBuffer((Stream*)sink, (unsigned long long)(unsigned int)len + 4)) {
                    buf = sink->streamBuffer;
                    if (str) {
                        len2 = ~0ULL;
                        do ++len2;
                        while (str[len2]);
                    } else {
                        len2 = 0;
                    }
                    *(unsigned int*)buf->head = len2;
                    dst = (char*)((Struct_1409eb170_unk10*)buf->head)->unk04;
                    buf->head = dst;
                    n = len2;
                    if (n) {
                        crt_memcpy_s_0c240(dst, (size_t)(*(unsigned long long*)buf) + (size_t)(*(unsigned long long*)&buf->buffer) - (size_t)dst, str, n);
                        *(unsigned long long*)&buf->head += n;
                        ok = 1;
                        goto L39;
                    }
                    ok = 1;
                    goto L39;
                }
            } else {
                len32 = len;
                if ((unsigned char)sink->swapBytes != 0) {
                    len32 = _byteswap_ulong(len32);
                    streamFlag = sink->useStreamBuffer;
                }
                if (streamFlag && sink->streamBuffer) {
                    if (BSStorage_PrepareStreamBuffer((Stream*)sink, 4)) goto L38;
                    buf2 = sink->streamBuffer;
                    *(unsigned int*)buf2->head = len32;
                    *(unsigned long long*)&buf2->head += 4;
                } else if (sink->Write(4u, &len32)) {  // src: GUESS (confidence: low) (read off the code: vcall SaveStorageWrapper)
                    // vtable slot 0x28 on the sink is its raw write routine
                    goto L38;
                }
                if (!(unsigned int)len ||
                    !sink->Write(len, str))
                    goto L37;
            }
        L38:
            ok = 0;
            goto L39;
        L37:
            ok = 1;
        L39:
            writer->isSuccess = ok;
            result = ok;
            do
                ++cur;
            while ((char*)cur < end && !cur->next);
            if ((char*)cur == stop) return result;
        }
    }
    return 1;
}
