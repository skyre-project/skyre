// name: ScatterTable::SerializeRecords  // src: GUESS (confidence: medium) (iterates 16-byte records at owner+0x20, writes dword key and bool flag to writer; caller is ScatterT)
#include "types/BSStorageDefs__StreamBuffer.h"
#include "types/SaveStorageWrapper.h"
#include <intrin.h>
// Iterate non-null entries of a 16-byte-record table at owner+0x20 and serialize each (dword key, bool flag) to writer.
#include <stdint.h>
#include <stdlib.h>

namespace {
// Struct_1409c9ff0_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409c9ff0_cur {
    unsigned char _pad_0[0x4];
    unsigned char flags;  // 04  src: GUESS (low)
    unsigned char _pad_5[0x3];
    unsigned long long next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409c9ff0_cur) == 0x10, "Struct_1409c9ff0_cur layout");
}

namespace {
// Struct_1409c9ff0_buf: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409c9ff0_buf {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_1409c9ff0_buf) == 0x18, "Struct_1409c9ff0_buf layout");
}

namespace {
// Struct_1409c9ff0_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409c9ff0_owner {
    unsigned char _pad_0[0x4];
    unsigned int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x18];
    unsigned long long entries;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409c9ff0_owner) == 0x28, "Struct_1409c9ff0_owner layout");
}

namespace {
// Struct_1409c9ff0_writer: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409c9ff0_writer {
    unsigned char isOk;  // 00  src: GUESS (medium)
    unsigned char _pad_1[0x7];
    void* stream;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1409c9ff0_writer) == 0x10, "Struct_1409c9ff0_writer layout");
}

namespace {
// Struct_1409c9ff0_stream: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409c9ff0_stream {
    void* unk00;  // 00
    unsigned char _pad_8[0x4];
    char unk0C;  // 0C
    unsigned char _pad_D[0x3];
    void* unk10;                        // 10
    char unk18;                         // 18
    unsigned char _pad_19[0x7];
};
static_assert(sizeof(Struct_1409c9ff0_stream) == 0x20, "Struct_1409c9ff0_stream layout");
}

struct Stream;
extern "C" int BSStorage_PrepareStreamBuffer(void* s, unsigned long long n);  // 1402fec00

extern "C" long long sub_1409c9ff0(Struct_1409c9ff0_owner* owner /* src: GUESS (medium) */, Struct_1409c9ff0_writer* writer /* src: GUESS (medium) */) {
    unsigned long long head;  // src: GUESS (medium) table base at owner+0x20
    unsigned long long tableEnd;  // src: GUESS (medium) one past the last record
    Struct_1409c9ff0_cur* cur;  // src: GUESS (high) iterator over records
    unsigned long long scanEnd;  // src: GUESS (medium) same bound as tableEnd, used by the skip loop
    unsigned char found;  // src: GUESS (high) set when a non-null record is found
    long long status;  // src: GUESS (medium) 1 = continue, 0 = failure
    unsigned char flag;  // src: GUESS (medium) bool from record+4
    SaveStorageWrapper* stream;  // src: GUESS (medium) stream object at writer+8
    BSStorageDefs__StreamBuffer* buf;  // src: GUESS (low) buffer cursor inside stream
    SaveStorageWrapper* stream2;  // src: GUESS (medium) stream object at writer+8, reloaded
    BSStorageDefs__StreamBuffer* buf2;  // src: GUESS (low) buffer cursor for the bool write
    bool boolVal;  // src: GUESS (medium) value written as a bool
    unsigned int key;  // src: GUESS (medium) dword key from record

    head = owner->entries;
    tableEnd = 0;
    cur = 0;
    scanEnd = 0;
    if (head) {
        cur = (Struct_1409c9ff0_cur*)owner->entries;
        scanEnd = head + 0x10ULL * owner->capacity;
        found = 0;
        do {
            if ((unsigned long long)cur >= scanEnd)
                break;
            if (cur->next)
                found = 1;
            else
                ++cur;
        } while (!found);
        tableEnd = head + 0x10ULL * owner->capacity;
    }
    status = 1;
    while ((unsigned long long)cur != tableEnd) {
        if ((int)status != 1)
            return status;  // src: GUESS (low)
        flag = cur->flags;
        if (!writer->isOk)
            goto LABEL_25;
        stream = (SaveStorageWrapper*)writer->stream;
        key = *(unsigned int*)cur;
        if (stream->swapBytes)
            key = _byteswap_ulong(key);
        if (stream->useStreamBuffer && stream->streamBuffer) {
            if (BSStorage_PrepareStreamBuffer(stream, 4))
                goto LABEL_25;
            buf = stream->streamBuffer;
            *(unsigned int*)buf->head = key;
            *(unsigned long long*)&buf->head += 4;
        } else if ((*(int (**)(char*, unsigned long long, unsigned int*, char*))((char*)(*(void**)stream) + 0x28))((char*)stream, 4, &key, (char*)owner)) {
            goto LABEL_25;
        }
        stream2 = (SaveStorageWrapper*)writer->stream;
        writer->isOk = 1;
        boolVal = flag != 0;
        if (stream2->useStreamBuffer && stream2->streamBuffer) {
            if (!BSStorage_PrepareStreamBuffer(stream2, 1)) {
                buf2 = stream2->streamBuffer;
                *(unsigned char*)buf2->head = boolVal;
                status = 1;
                ++*(unsigned long long*)&buf2->head;
                goto LABEL_26;
            }
        } else if (!((int (*)(char*, unsigned long long, bool*))(*(const SaveStorageWrapper_vtbl**)stream2)->Write)((char*)stream2, 1, &boolVal)) {
            status = 1;
            goto LABEL_26;
        }
    LABEL_25:
        status = 0;
    LABEL_26:
        writer->isOk = status;
        status = (unsigned char)status;
        do {
            ++cur;
        } while ((unsigned long long)cur < scanEnd && !cur->next);
    }
    return status;  // src: GUESS (low)
}
