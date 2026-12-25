// name: CopyHashedIDRecord  // src: GUESS (confidence: low) (resolves two IDs via BGSNumericIDIndex, copies int16/8-byte fields, clears flag byte at +0x2C)
// sub_1406202f0: fill a 0x2D-byte record from a source struct (two hashed IDs, int16 fields, 8-byte copies, flag byte cleared).
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_1406202f0_srcBytes_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406202f0_srcBytes_3 {
    unsigned char _pad_0[0x1B];
    unsigned char unk1B[0x5];  // 1B  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1406202f0_srcBytes_3) == 0x20, "Struct_1406202f0_srcBytes_3 layout");
}

namespace {
// Struct_1406202f0_srcBytes_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406202f0_srcBytes_2 {
    unsigned char _pad_0[0x3];
    unsigned char unk03[0x8];           // 03  src: SHAPE (embedded object: address only)
    unsigned char unk0B[0x4];           // 0B  src: SHAPE (embedded object: address only)
    unsigned char unk0F[0x8];           // 0F  src: SHAPE (embedded object: address only)
    unsigned char unk17[0x7];           // 17  src: SHAPE (embedded object: address only)
    short unk1E;                        // 1E
    short unk20;                        // 20
};
static_assert(sizeof(Struct_1406202f0_srcBytes_2) == 0x22, "Struct_1406202f0_srcBytes_2 layout");
}

namespace {
// Struct_1406202f0_dstBytes_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406202f0_dstBytes_2 {
    unsigned char _pad_0[0x14];
    unsigned char unk14[0x4];  // 14  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1406202f0_dstBytes_2) == 0x18, "Struct_1406202f0_dstBytes_2 layout");
}

namespace {
// Struct_1406202f0_srcBytes: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406202f0_srcBytes {
    unsigned char _pad_0[0x1E];
    short unk1E;                        // 1E
    short unk20;                        // 20
    unsigned char _pad_22[0x6];
};
static_assert(sizeof(Struct_1406202f0_srcBytes) == 0x28, "Struct_1406202f0_srcBytes layout");
}

namespace {
// Struct_1406202f0_dstBytes: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406202f0_dstBytes {
    int unk00;                          // 00
    int unk04;                          // 04
    int unk08;                          // 08
    int unk0C;                          // 0C
    int unk10;                          // 10
    unsigned char _pad_14[0x8];
    int unk1C;                          // 1C
    double unk20;                       // 20
    unsigned int unk28;                 // 28
    unsigned char unk2C;                // 2C
    unsigned char _pad_2D[0x3];
};
static_assert(sizeof(Struct_1406202f0_dstBytes) == 0x30, "Struct_1406202f0_dstBytes layout");
}

extern "C" unsigned int BGSNumericIDIndex_func(void* p);  // 140632cc0

extern "C" unsigned int sub_1406202f0(Struct_1406202f0_dstBytes* dst /* src: GUESS (medium) */, Struct_1406202f0_srcBytes_2* srcBytes /* src: GUESS (medium) byte view of the input struct */) {
    Struct_1406202f0_dstBytes* dstBytes = dst;  // src: GUESS (medium) byte view of the output record
    // two hashed IDs are resolved through BGSNumericIDIndex::func
    dstBytes->unk00 = BGSNumericIDIndex_func(srcBytes);
    dstBytes->unk04 = 0;
    dstBytes->unk08 = BGSNumericIDIndex_func(((Struct_1406202f0_srcBytes_3*)srcBytes)->unk1B);
    dstBytes->unk0C = srcBytes->unk1E;
    dstBytes->unk10 = srcBytes->unk20;
    *(double*)((Struct_1406202f0_dstBytes_2*)dstBytes)->unk14 = *(double*)srcBytes->unk03;
    dstBytes->unk1C = *(int*)srcBytes->unk0B;
    dstBytes->unk20 = *(double*)srcBytes->unk0F;
    unsigned int copied = *(unsigned int*)srcBytes->unk17;  // src: GUESS (low) 4-byte field copied as-is
    dstBytes->unk28 = copied;
    dstBytes->unk2C = 0;  // flag byte is cleared on the new record
    return copied;  // src: GUESS (low)
}
