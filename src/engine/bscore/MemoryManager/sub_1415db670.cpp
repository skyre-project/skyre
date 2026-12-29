#include "skd_ints.h"

namespace {
// Struct_1415db670_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415db670_self_2 {
    unsigned char _pad_0[0x3488];
    unsigned char unk3488[0x1168];      // 3488  src: SHAPE (embedded object: address only)
    unsigned char unk45F0[0x8];         // 45F0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415db670_self_2) == 0x45F8, "Struct_1415db670_self_2 layout");
}

namespace {
// Struct_1415db670_record: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415db670_record {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_1415db670_record) == 0xC, "Struct_1415db670_record layout");
}
// sub_1415db670  name: DecodeBlockRecords  // src: GUESS (confidence: low) (iterates 8x8 blocks per record, decodes each via sub_1415db7a0, then calls a writer fn-ptr at +0x476)
// sub_1415db670: per-record 8x8-block loop; calls sub_1415db7a0 and the fn-ptr at +0x4768 for each block.

// Opaque_1415db670_blockPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415db670_blockPtr;

namespace {
// Struct_1415db670_self_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1415db670_self::unk00; class not known)
struct Struct_1415db670_self_unk00 {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_1415db670_self_unk00) == 0xC, "Struct_1415db670_self_unk00 layout");
}

namespace {
// Struct_1415db670_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415db670_self {
    Struct_1415db670_self_unk00* unk00;  // 00
    unsigned char _pad_8[0x4728];
    int unk4730;  // 4730
    unsigned char _pad_4734[0x34];
    void* unk4768;  // 4768
};
static_assert(sizeof(Struct_1415db670_self) == 0x4770, "Struct_1415db670_self layout");
}
extern "C" void DequantizeBlock64(void* a, const void* b);  // 1415db7a0

extern "C" void sub_1415db670(Struct_1415db670_self* self /* src: GUESS (low) */) {
    if (self->unk4730 == 0)
        return;
    int recordIndex = 0;  // src: GUESS (medium)
    if (self->unk00->unk08 > 0) {
        char* record = (char*)((Struct_1415db670_self_2*)self)->unk45F0;  // src: GUESS (medium)
        do {
            int blockRow = 0;  // src: GUESS (medium)
            int blocksX = (*(int*)(record - 0x34) + 7) >> 3;  // src: GUESS (medium)
            int blocksY = (*(int*)(record - 0x30) + 7) >> 3;  // src: GUESS (medium)
            if (blocksY > 0) {
                do {
                    int blockCol = 0;  // src: GUESS (medium)
                    if (blocksX > 0) {
                        s64 byteOffset = 0;  // src: GUESS (low)
                        do {
                            int blockIndex = (((Struct_1415db670_record*)record)->unk08 * blockRow + blockCol) << 6;  // src: GUESS (low)
                            Opaque_1415db670_blockPtr* blockPtr = (Opaque_1415db670_blockPtr*)(*(char**)record + 2LL * (long long)blockIndex);  // src: GUESS (low)
                            DequantizeBlock64(blockPtr, (char*)((Struct_1415db670_self_2*)self)->unk3488 + (long long)*(int*)(record - 0x44) * 64);
                            unsigned int stride = *(unsigned int*)(record - 0x2c);  // src: GUESS (low)
                            long long rowOffset = (int)(stride * (unsigned)blockRow) << 3;  // src: GUESS (low)
                            char* dst = *(char**)(record - 0x20) + rowOffset + byteOffset;  // src: GUESS (low)
                            // writer callback is stored in the object itself at +0x4768
                            (((void (*)(void*, unsigned int, void*))self->unk4768))(dst, stride, blockPtr);
                            blockCol++;
                            byteOffset += 8;
                        } while (blockCol < blocksX);
                    }
                    blockRow++;
                } while (blockRow < blocksY);
            }
            recordIndex++;
            record += 0x60;
        } while (recordIndex < self->unk00->unk08);
    }
}
