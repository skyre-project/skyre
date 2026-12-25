// name: BSChunkedBuffer::SeekChunk  // src: GUESS (confidence: medium) (repositions a chunk window via vtable reads/writes, returns status and writes span offset/size out-p)
// Chunked buffer seek/reserve: grows or repositions backing store via vtable, returns status, writes span out-params.
#include "types/Struct_140f01d60.h"

namespace {
// Struct_140f01d60_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f01d60_unk00 {
    unsigned char _pad_0[0x38];
    unsigned char unk38[0x8];  // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140f01d60_unk00) == 0x40, "Struct_140f01d60_unk00 layout");
}

namespace {
// Struct_140f01d60_unk00_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f01d60_unk00_2 {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x8];  // 30  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140f01d60_unk00_2) == 0x38, "Struct_140f01d60_unk00_2 layout");
}

namespace {
// Struct_140f01d60_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f01d60_base {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    char unk10;  // 10
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_140f01d60_base) == 0x18, "Struct_140f01d60_base layout");
}
typedef unsigned long long u64;
extern "C" unsigned int sub_140f01d60(Struct_140f01d60* self /* src: GUESS (medium) */, u64* outOffset /* src: GUESS (medium) */, unsigned int* outSize /* src: GUESS (medium) */, u64 pos /* src: GUESS (medium) */) {
    self->unk30 |= 1u;
    u64* cursor = &self->unk10;  // src: GUESS (medium)
    unsigned int status = 0;  // src: GUESS (medium)
    u64 bufStart = self->unk08;  // src: GUESS (medium)
    u64 end;  // src: GUESS (medium)
    if (pos < bufStart || (end = *cursor, *cursor <= pos)) {
        u64 capacity = self->unk18;  // src: GUESS (medium)
        if (bufStart < capacity) {
            cursor = &self->unk10;
            if (capacity <= (u64)self->unk10) {
                Struct_140f01d60_base* base = (Struct_140f01d60_base*)self->unk00;  // src: GUESS (medium)
                u64 dataLen = 0;  // src: GUESS (medium)
                if ((base->unk10 & 1) == 0)
                    return 8;
                unsigned int rc = (*(unsigned int (**)(void*, u64, u64, u64*))((Struct_140f01d60_unk00*)base->unk00)->unk38)(  // src: GUESS (low)
                    base, self->unk28, capacity - bufStart, &dataLen);
                status = rc;
                if (rc)
                    return rc;  // src: GUESS (low)
            }
        }
        end = *cursor;
        u64 chunkSize = self->unk20;  // src: GUESS (medium)
        if (pos == *cursor) {
            u64 newStart = self->unk18;  // src: GUESS (medium)
            self->unk08 = newStart;
            end = newStart + chunkSize;
            *cursor = end;
        } else {
            u64 slack = pos % chunkSize;  // src: GUESS (medium)
            u64 alignedPos = pos - slack;  // src: GUESS (medium)
            if (alignedPos != (u64)self->unk18) {
                status = (*(unsigned int (**)(void*, u64, unsigned int, u64*))(*(char**)self->unk00 + 0x40))(
                    self->unk00, alignedPos - (u64)self->unk18, 1u, &self->unk18);
                if (!status && slack) {
                    Struct_140f01d60_base* store = (Struct_140f01d60_base*)self->unk00;  // src: GUESS (medium)
                    unsigned int granule = self->unk20;  // src: GUESS (medium)
                    u64 dataLen = 0;  // src: GUESS (medium)
                    if (store->unk10 & 1) {
                        status = 8;
                    } else {
                        status = (*(unsigned int (**)(void*, u64, unsigned int, u64*))((Struct_140f01d60_unk00_2*)store->unk00)->unk30)(
                            store, self->unk28, granule, &dataLen);
                        if (!status && dataLen)
                            status = (*(unsigned int (**)(void*, u64, unsigned int, u64*))(*(char**)self->unk00 + 0x40))(
                                self->unk00, 0 - dataLen, 1u, &alignedPos);
                    }
                }
                u64 alignedStart = alignedPos;  // src: GUESS (medium)
                u64 chunkSz = self->unk20;  // src: GUESS (medium)
                self->unk08 = alignedPos;
                end = chunkSz + alignedStart;
                self->unk18 = pos;
                *cursor = end;
                if (status)
                    return status;  // src: GUESS (low)
            }
        }
    }
    u64 curStart = self->unk08;  // src: GUESS (medium)
    if (curStart >= end || curStart > pos || pos >= end) {
        *outSize = 0;
    } else {
        *outOffset = pos + (u64)self->unk28 - curStart;
        *outSize = *(unsigned int*)cursor - (unsigned int)pos;
    }
    return status;  // src: GUESS (low)
}
