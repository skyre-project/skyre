// name: hkpMoppDefaultAssembler::assembleJumpChunkCommand  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.667, 2 matched callees agree; declared int hkpMoppDefaultAssembler::assembleJumpChunkCommand(hkpMoppTreeNode *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14112c460: records the current count at self->+0x20->+0x14 into rec, appends an 8-byte entry to the array at self->+0x20, and returns the count delta.
#include "types/hkpMoppDefaultAssembler.h"
#include "global_names.h"  // global names

namespace {
// Struct_14112c460_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14112c460_unk20 {
    unsigned char _pad_0[0x14];
    int codeSize;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_14112c460_unk20) == 0x18, "Struct_14112c460_unk20 layout");
}

namespace {
// Struct_14112c460_rec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14112c460_rec {
    unsigned char _pad_0[0x3C];
    unsigned char isAssembled;  // 3C  src: GUESS (medium)
    unsigned char _pad_3D[0x7];
    unsigned int chunkIndex;  // 44  src: GUESS (medium)
    unsigned char _pad_48[0x18];
    int codePosition;  // 60  src: GUESS (medium)
    unsigned char _pad_64[0x4];
};
static_assert(sizeof(Struct_14112c460_rec) == 0x68, "Struct_14112c460_rec layout");
}

namespace {
// Struct_14112c460_v6: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14112c460_v6 {
    unsigned char _pad_0[0x20];
    void* jumpEntries;                        // 20  src: GUESS (medium)
    int jumpCount;                          // 28  src: GUESS (medium)
    int jumpCapacityAndFlags;                          // 2C  src: GUESS (medium)
};
static_assert(sizeof(Struct_14112c460_v6) == 0x30, "Struct_14112c460_v6 layout");
}
struct ArrData;
extern "C" void hkpMoppDefaultAssembler_addJumpChunk(hkpMoppDefaultAssembler* self, unsigned int v);  // 14112e350
extern "C" void EmptyFunction_2b210();  // 14112b210
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" char DAT_1420bce08[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int sub_14112c460(hkpMoppDefaultAssembler* assembler /* src: GUESS (medium) */, Struct_14112c460_rec* node /* src: GUESS (low) */) {
    hkpMoppDefaultAssembler* self = assembler;
    Struct_14112c460_rec* rec = node;
    int unk14 = ((Struct_14112c460_unk20*)self->codeGenerator)->codeSize;
    hkpMoppDefaultAssembler_addJumpChunk(assembler, rec->chunkIndex);
    int posAfter = ((Struct_14112c460_unk20*)self->codeGenerator)->codeSize;
    rec->codePosition = posAfter;
    rec->isAssembled = 1;
    Struct_14112c460_v6* unk20 = (Struct_14112c460_v6*)self->codeGenerator;
    if (unk20->jumpCount == (unk20->jumpCapacityAndFlags & 0x3fffffff))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&unk20->jumpEntries, 8);
    long long unk28 = unk20->jumpCount;
    int* nodeAddress = (int*)(&((unsigned long long*)unk20->jumpEntries)[unk28]);
    unk20->jumpCount = (int)unk28 + 1;
    nodeAddress[1] = rec->chunkIndex;
    nodeAddress[0] = posAfter;
    EmptyFunction_2b210();
    return posAfter - unk14;
}
