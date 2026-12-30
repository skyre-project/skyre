// name: hkpMoppDefaultAssembler::assembleCutAndTerminalCommand  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.667, 2 matched callees agree; declared int hkpMoppDefaultAssembler::assembleCutAndTerminalCommand(hkpMoppTreeNode *,hkpMoppAssemblerNodeInfo const &,hkpMoppAssemblerNodeInfo &))
// sub_14112c2d0: calls 14112d510/e420/e5f0, bumps this+0x40, stores a2+0x60 and returns field delta
#include "types/hkpMoppDefaultAssembler.h"
#include "types/Struct_14112c260.h"

namespace {
// Struct_14112c2d0_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14112c2d0_unk20 {
    unsigned char _pad_0[0x14];
    int codeSize;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_14112c2d0_unk20) == 0x18, "Struct_14112c2d0_unk20 layout");
}

struct hkpMoppAssemblerNodeInfo;  // src: HAVOK_SDK (no layout known, the code only passes it on)

struct hkpMoppTreeNode;  // src: HAVOK_SDK (no layout known, the code only passes it on)
extern "C" void hkpMoppDefaultAssembler_fixScale(unsigned long long, void*);  // 14112d510
extern "C" void hkpMoppDefaultAssembler_addTerminals(void*, void*, void*, void*);  // 14112e420
extern "C" void hkpMoppDefaultAssembler_addCut(void*, void*, void*);  // 14112e5f0

extern "C" unsigned __int64 sub_14112c2d0(hkpMoppDefaultAssembler* self, hkpMoppTreeNode* node /* src: GUESS (medium) */, hkpMoppAssemblerNodeInfo* rightNode /* src: GUESS (medium) */, hkpMoppAssemblerNodeInfo* leftNode /* src: GUESS (medium) */) {
    hkpMoppDefaultAssembler* p = self;
    Struct_14112c260* q = (Struct_14112c260*)node;
    int unk14;
    hkpMoppDefaultAssembler_fixScale(0, node);
    unk14 = ((Struct_14112c2d0_unk20*)p->codeGenerator)->codeSize;
    ++p->assembledNodeCount;
    hkpMoppDefaultAssembler_addTerminals(self, node, rightNode, leftNode);
    hkpMoppDefaultAssembler_addCut(self, node, leftNode);
    q->unk60 = ((Struct_14112c2d0_unk20*)p->codeGenerator)->codeSize;
    unsigned __int64 result = (unsigned)(((Struct_14112c2d0_unk20*)p->codeGenerator)->codeSize - unk14);
    q->unk3C = 1;
    return result;
}
