// name: SerializeHeaderAndBlocksToBuffer  // src: GUESS (confidence: low) (writes a type byte and header fields, then memcpy's per-block data into a bounded dst buffer with en)
// sub_140244360: serializes header and record blocks into a bounded buffer
#include <string.h>
#include <stdint.h>

namespace {
// Struct_140244360_dst_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140244360_dst_2 {
    unsigned char _pad_0[0x5];
    unsigned char unk05[0x3];  // 05  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140244360_dst_2) == 0x8, "Struct_140244360_dst_2 layout");
}

namespace {
// Struct_140244360_field1Pos: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140244360_field1Pos {
    unsigned int unk00;                 // 00
    unsigned char unk04[0x4];           // 04  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140244360_field1Pos) == 0x8, "Struct_140244360_field1Pos layout");
}

namespace {
// Struct_140244360_field2Pos: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140244360_field2Pos {
    unsigned int recordCount;                 // 00  src: GUESS (medium)
    unsigned char blocks[0x4];           // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140244360_field2Pos) == 0x8, "Struct_140244360_field2Pos layout");
}

namespace {
// Struct_140244360_dst: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140244360_dst {
    unsigned char _pad_0[0x1];
    unsigned char unk01[0x7];  // 01  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140244360_dst) == 0x8, "Struct_140244360_dst layout");
}

namespace {
// Struct_140244360_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140244360_src {
    unsigned int blockCount;                 // 00  src: GUESS (medium)
    unsigned int unk04;                 // 04
    unsigned int recordCount;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    void* blockTable;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x8];
    char hasExtraRecords;  // 20  src: GUESS (low)
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_140244360_src) == 0x28, "Struct_140244360_src layout");
}

extern "C" bool sub_140244360(Struct_140244360_src* src /* src: GUESS (low) */, Struct_140244360_dst* dst /* src: GUESS (low) */, unsigned int dstSize /* src: GUESS (medium) */) {
    char* end = (char*)dst + dstSize;  // one past the last writable byte
    *(char*)dst = 2;
    Struct_140244360_field1Pos* field1Pos = (Struct_140244360_field1Pos*)((Struct_140244360_dst_2*)dst)->unk05;  // src: GUESS (low)
    if ((char*)field1Pos > end)
        return false;
    *(unsigned int*)dst->unk01 = src->blockCount;
    Struct_140244360_field2Pos* field2Pos = (Struct_140244360_field2Pos*)&field1Pos->unk04;  // src: GUESS (low)
    if ((char*)field2Pos > end)
        return false;
    field1Pos->unk00 = src->unk04;
    char* blockPos = (char*)&field2Pos->blocks;  // src: GUESS (low)
    if (blockPos > end)
        return false;
    field2Pos->recordCount = src->recordCount;

    int recordCount = src->recordCount;  // src: GUESS (medium)
    int recordStride = recordCount + 0x11;  // src: GUESS (low)
    if (src->hasExtraRecords == 0)
        recordStride = recordCount;

    unsigned int blockIndex = 0;  // src: GUESS (medium)
    if (src->blockCount > 0) {
        size_t blockBytes = recordStride * 4;  // src: GUESS (medium)
        do {
            char* nextPos = blockPos + blockBytes;  // src: GUESS (medium)
            if (nextPos > end)
                return false;
            void** blockTable = (void**)src->blockTable;  // src: GUESS (medium)
            memcpy(blockPos, blockTable[blockIndex], blockBytes);
            ++blockIndex;
            blockPos = nextPos;
        } while (blockIndex < src->blockCount);
    }
    return blockPos == end;  // src: GUESS (low)
}
