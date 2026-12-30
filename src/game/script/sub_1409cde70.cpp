// name: ScriptVariableTable_WriteEntries  // src: GUESS (confidence: low) (walks 0x18-byte records skipping null +0x10 slots, writes 4-byte key via stream vtable with optional)
#include "types/SaveBufferedWriter.h"
#include "types/SaveStorageWrapper.h"
#include <intrin.h>

namespace {
// Struct_1409cde70_sub: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409cde70_sub {
    unsigned char _pad_0[0x8];
    unsigned char entries[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1409cde70_sub) == 0x10, "Struct_1409cde70_sub layout");
}

namespace {
// Struct_1409cde70_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409cde70_cur {
    unsigned char _pad_0[0x8];
    char* item;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409cde70_cur) == 0x18, "Struct_1409cde70_cur layout");
}

namespace {
// Struct_1409cde70_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409cde70_table {
    unsigned char _pad_0[0x4];
    unsigned int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x18];
    void* entries;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409cde70_table) == 0x28, "Struct_1409cde70_table layout");
}

namespace {
// Struct_1409cde70_writer: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409cde70_writer {
    unsigned char isOk;  // 00  src: GUESS (medium)
    unsigned char _pad_1[0x7];
    void* stream;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1409cde70_writer) == 0x10, "Struct_1409cde70_writer layout");
}

namespace {
// Struct_1409cde70_stream: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409cde70_stream {
    void* unk00;  // 00
    unsigned char _pad_8[0x4];
    unsigned char unk0C;  // 0C
    unsigned char _pad_D[0x3];
    void* unk10;                        // 10
    unsigned char unk18;                // 18
    unsigned char _pad_19[0x7];
};
static_assert(sizeof(Struct_1409cde70_stream) == 0x20, "Struct_1409cde70_stream layout");
}
// Walks 0x18-byte records of table's array, serializing each non-null-tagged entry to the stream in writer.
struct Stream;
extern "C" int BSStorage_PrepareStreamBuffer(void* s, unsigned long long n);  // 1402fec00
extern "C" bool ScatterTable_WriteEntries(void* s, void* p);  // 1409cf350

extern "C" int sub_1409cde70(Struct_1409cde70_table* table /* src: GUESS (medium) */, Struct_1409cde70_writer* writer /* src: GUESS (medium) */) {
    char* begin = (char*)table->entries;  // src: GUESS (medium) record array start
    char* end = 0;  // src: GUESS (medium) one past last record
    Struct_1409cde70_cur* cur = 0;  // src: GUESS (high) iterator over records
    char* limit = 0;  // src: GUESS (medium) array end
    unsigned int result = 1;  // src: GUESS (high) return status, 1 = ok
    if (begin) {
        cur = (Struct_1409cde70_cur*)begin;
        limit = begin + 0x18ULL * table->capacity;
        unsigned char found = 0;  // src: GUESS (medium) first tagged entry found
        do {
            if ((char*)cur >= limit)
                break;
            if (cur->next)
                found = 1;
            else
                ++cur;
        } while (!found);
        end = begin + 0x18ULL * table->capacity;
    }
    if ((char*)cur != end) {
        while (1) {
            if (result != 1)
                return result;
            unsigned char ok;  // src: GUESS (medium) per-record write success
            if (!writer->isOk)
                goto LABEL_22;
            {
                SaveStorageWrapper* stream = (SaveStorageWrapper*)writer->stream;  // src: GUESS (medium) output stream
                unsigned int value = *(unsigned int*)cur;  // src: GUESS (medium) record key
                if (stream->swapBytes)
                    value = _byteswap_ulong(value);
                if (stream->useStreamBuffer && stream->streamBuffer) {
                    if (BSStorage_PrepareStreamBuffer(stream, 4u))
                        goto LABEL_22;
                    SaveBufferedWriter* buf = (SaveBufferedWriter*)stream->streamBuffer;  // src: GUESS (low) buffer cursor
                    *(unsigned int*)buf->cursor = value;
                    *(char**)&buf->cursor += 4;
                } else if (stream->Write(4, &value)) {
                    goto LABEL_22;
                }
            }
            writer->isOk = 1;
            {
                Struct_1409cde70_sub* sub = (Struct_1409cde70_sub*)cur->item;  // src: GUESS (low) nested payload
                if (sub && ScatterTable_WriteEntries(writer->stream, &sub->entries)) {
                    ok = 1;
                    goto LABEL_23;
                }
            }
        LABEL_22:
            ok = 0;
        LABEL_23:
            writer->isOk = ok;
            result = ok;
            do
                ++cur;
            while ((char*)cur < limit && !cur->next);
            if ((char*)cur == end)
                return result;
        }
    }
    return 1;
}
