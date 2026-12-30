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
    char isTerminal;  // 08  src: GUESS (medium)
    unsigned char _pad_9[0x1F];
    unsigned int firstTerminalId;                 // 28  src: GUESS (low)
    unsigned int endTerminalId;                 // 2C  src: GUESS (low)
    unsigned char _pad_30[0xC];
    char unk3C;  // 3C
    unsigned char _pad_3D[0x7];
    int chunkId;  // 44  src: GUESS (medium)
    unsigned char _pad_48[0x20];
    Struct_14112ca50_n_unk68* terminal;  // 68  src: GUESS (medium)
    unsigned char _pad_70[0x10];
    void* firstChild;                        // 80  src: GUESS (medium)
    void* secondChild;                        // 88  src: GUESS (medium)
};
static_assert(sizeof(Struct_14112ca50_n) == 0x90, "Struct_14112ca50_n layout");
}

namespace {
// Struct_14112ca50_v9: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14112ca50_v9 {
    unsigned char _pad_0[0x8];
    void* terminals;                        // 08  src: GUESS (medium)
    int index;                          // 10  src: GUESS (low)
    unsigned int terminalsCapacity;                 // 14  src: GUESS (medium)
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
    int k = n->chunkId;
    if (k >= 0) {
        unk28 = 0;
        copy = (unsigned)k;
        chunkIndex = (unsigned)k;
    }
    if (((Struct_14112ca50_a1_unk28*)self->unk28)->unk28)
        n->firstTerminalId = unk28;
    if (n->isTerminal) {
        if (!((Struct_14112ca50_a1_unk28*)self->unk28)->unk28)
            goto L12;
        n->terminal->unk10 = *(unsigned int*)n->terminal;
        Struct_14112ca50_v9* terminalsArray = (Struct_14112ca50_v9*)(char*)(Struct_14112ca50_a1_unk28*)self->unk28;
        if (terminalsArray->index == (int)(terminalsArray->terminalsCapacity & 0x3FFFFFFF))
            hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&terminalsArray->terminals, 8);
        long long idx = terminalsArray->index;
        unsigned* newTerminal = (unsigned*)((char*)&((unsigned long long*)terminalsArray->terminals)[idx]);
        terminalsArray->index = (int)idx + 1;
        newTerminal[1] = unk28 | (copy << 8);
        newTerminal[0] = *(unsigned int*)n->terminal;
        *(unsigned int*)n->terminal = unk28++;
    } else {
        unsigned nextTerminalId = sub_14112ca50(self, (hkpMoppTreeNode*)(n->secondChild), chunkIndex, unk28);
        unk28 = sub_14112ca50(self, (hkpMoppTreeNode*)(n->firstChild), chunkIndex, nextTerminalId);
    }
    result = startCode;
L12:
    if (((Struct_14112ca50_a1_unk28*)self->unk28)->unk28) {
        n->firstTerminalId = 0;
        n->endTerminalId = unk28;
    }
    if (n->chunkId < 0)
        return unk28;
    return result;
}
