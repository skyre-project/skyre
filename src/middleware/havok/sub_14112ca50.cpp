// name: hkpMoppDefaultAssembler::calcTerminalIdsForChunks  // src: HAVOK_SDK (similar code, object vote 0.901, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared int hkpMoppDefaultAssembler::calcTerminalIdsForChunks(hkpMoppTreeNode *,int,int))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14112ca50: recursive node walk; appends (index,flags) records to a1->0x28 array and returns updated counter.
#include "types/hkpMoppDefaultAssembler.h"
#include <intrin.h>
#include "global_names.h"  // global names

struct hkpMoppTreeNode;  // src: HAVOK_SDK (no layout known, the code only passes it on)

namespace {
// Struct_14112ca50_a1_unk28: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_14112ca50_a1::unk28; class not known)
struct Struct_14112ca50_a1_unk28 {
    unsigned char _pad_0[0x28];
    void* unk28;  // 28
};
static_assert(sizeof(Struct_14112ca50_a1_unk28) == 0x30, "Struct_14112ca50_a1_unk28 layout");
}

namespace {
// Struct_14112ca50_n_unk68: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_14112ca50_n::unk68; class not known)
struct Struct_14112ca50_n_unk68 {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
};
static_assert(sizeof(Struct_14112ca50_n_unk68) == 0x14, "Struct_14112ca50_n_unk68 layout");
}

namespace {
// Struct_14112ca50_n: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14112ca50_n {
    unsigned char _pad_0[0x8];
    char unk08;  // 08
    unsigned char _pad_9[0x1F];
    unsigned int unk28;                 // 28
    unsigned int unk2C;                 // 2C
    unsigned char _pad_30[0xC];
    char unk3C;  // 3C
    unsigned char _pad_3D[0x7];
    int unk44;  // 44
    unsigned char _pad_48[0x20];
    Struct_14112ca50_n_unk68* unk68;  // 68
    unsigned char _pad_70[0x10];
    void* unk80;                        // 80
    void* unk88;                        // 88
};
static_assert(sizeof(Struct_14112ca50_n) == 0x90, "Struct_14112ca50_n layout");
}

namespace {
// Struct_14112ca50_v9: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14112ca50_v9 {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    int index;                          // 10  src: GUESS (low)
    unsigned int unk14;                 // 14
};
static_assert(sizeof(Struct_14112ca50_v9) == 0x18, "Struct_14112ca50_v9 layout");
}
struct ArrData;
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" char DAT_1420bce08[];
extern "C" unsigned sub_14112ca50(hkpMoppDefaultAssembler* self, hkpMoppTreeNode* a2, unsigned a3, unsigned a4);

extern "C" unsigned sub_14112ca50(hkpMoppDefaultAssembler* self /* src: GUESS (medium) */, hkpMoppTreeNode* node /* src: GUESS (low) */, unsigned chunkId /* src: GUESS (low) */, unsigned startCode /* src: GUESS (low) */) {
    Struct_14112ca50_n* n = (Struct_14112ca50_n*)node;
    unsigned unk28 = startCode, result = startCode, chunkIndex = chunkId, copy = chunkId;
    n->unk3C = 0;
    int k = n->unk44;
    if (k >= 0) {
        unk28 = 0;
        copy = (unsigned)k;
        chunkIndex = (unsigned)k;
    }
    if (((Struct_14112ca50_a1_unk28*)self->unk28)->unk28)
        n->unk28 = unk28;
    if (n->unk08) {
        if (!((Struct_14112ca50_a1_unk28*)self->unk28)->unk28)
            goto L12;
        n->unk68->unk10 = *(unsigned int*)n->unk68;
        Struct_14112ca50_v9* terminalsArray = (Struct_14112ca50_v9*)(char*)(Struct_14112ca50_a1_unk28*)self->unk28;
        if (terminalsArray->index == (int)(terminalsArray->unk14 & 0x3FFFFFFF))
            hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&terminalsArray->unk08, 8);
        long long idx = terminalsArray->index;
        unsigned* newTerminal = (unsigned*)((char*)&((unsigned long long*)terminalsArray->unk08)[idx]);
        terminalsArray->index = (int)idx + 1;
        newTerminal[1] = unk28 | (copy << 8);
        newTerminal[0] = *(unsigned int*)n->unk68;
        *(unsigned int*)n->unk68 = unk28++;
    } else {
        unsigned nextTerminalId = sub_14112ca50(self, (hkpMoppTreeNode*)(n->unk88), chunkIndex, unk28);
        unk28 = sub_14112ca50(self, (hkpMoppTreeNode*)(n->unk80), chunkIndex, nextTerminalId);
    }
    result = startCode;
L12:
    if (((Struct_14112ca50_a1_unk28*)self->unk28)->unk28) {
        n->unk28 = 0;
        n->unk2C = unk28;
    }
    if (n->unk44 < 0)
        return unk28;
    return result;
}
