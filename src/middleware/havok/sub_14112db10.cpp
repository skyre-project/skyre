// name: hkpMoppDefaultAssembler::assemblesubNode  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.375, 3 matched callees agree; declared int hkpMoppDefaultAssembler::assemblesubNode(hkpMoppTreeNode *,hkpMoppAssemblerNodeInfo const &,hkpMoppAssemblerNodeInfo &))
// sub_14112db10: recursive tree evaluation / solver step
#include "types/hkpMoppDefaultAssembler.h"
#include <stdint.h>

namespace {
// Struct_14112db10_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14112db10_unk20 {
    unsigned char _pad_0[0x14];
    int size;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_14112db10_unk20) == 0x18, "Struct_14112db10_unk20 layout");
}

namespace {
// Struct_14112db10_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14112db10_a1 {
    unsigned char _pad_0[0x50];
    unsigned char nodeSettings[0x8];  // 50  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14112db10_a1) == 0x58, "Struct_14112db10_a1 layout");
}

namespace {
// Struct_14112db10_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14112db10_a2 {
    unsigned char _pad_0[0x8];
    unsigned char isLeaf;  // 08  src: GUESS (medium)
    unsigned char _pad_9[0x33];
    unsigned char isDone;  // 3C  src: GUESS (medium)
    unsigned char _pad_3D[0x43];
    void* childLeft;                        // 80  src: GUESS (low)
    void* childRight;                        // 88  src: GUESS (low)
};
static_assert(sizeof(Struct_14112db10_a2) == 0x90, "Struct_14112db10_a2 layout");
}

extern "C" __int64 hkpMoppDefaultAssembler_initTopDown(__int64 self, __int64 node, __int64 reference, __int64 target, __int64 rescale);  // 14112c260
extern "C" unsigned __int64 hkpMoppDefaultAssembler_assembleCutAndTerminalCommand(void* self, void* node, void* rightNode, void* leftNode);  // 14112c2d0
extern "C" int hkpMoppDefaultAssembler_assembleNonTerminalCommand(hkpMoppDefaultAssembler* self, void* node, void* parentInfo, void* info, unsigned char* rescale);  // 14112c360
extern "C" void hkpMoppDefaultAssembler_fixScale(void* a1, void* a2);  // 14112d510
extern "C" unsigned char* sub_14112dae0(void* a1, void* result, void* a3, void* a4);
extern "C" void hkpMoppDefaultAssembler_releaseNode(hkpMoppDefaultAssembler* self, char* a2);  // 14112e750
extern "C" __int64 hkpMoppAssemblerNodeInfo_ctor(__int64 dest, __int64 parent, int* source, __int64 space);  // 14112e7b0

namespace {
struct StateBlock {
    int32_t val0;
    uint8_t flag4;
    uint8_t pad5[3];
    uint64_t data[8];
};

struct TempInfo {
    uint8_t flag;
    int32_t val;
};
}  // namespace

extern "C" int sub_14112db10(hkpMoppDefaultAssembler* assembler /* src: GUESS (low) */, Struct_14112db10_a2* node /* src: GUESS (medium) */, void* parent /* src: GUESS (low) */, StateBlock* state /* src: GUESS (low) */) {
    if (node->isDone)
        return 3;

    if (state->val0 <= assembler->unk30 && (state->val0 % assembler->unk90) == 0 && !state->flag4) {
        state->flag4 = 1;
        int res = -1;
        int saved30 = assembler->unk30;
        if (!node->isDone) {
            do {
                StateBlock subState = *state;
                int saved14 = ((Struct_14112db10_unk20*)assembler->codeGenerator)->size;
                res = sub_14112db10(assembler, node, parent, &subState);
                if (assembler->assembledNodeCount > assembler->unk3C)
                    break;
                if (saved14 == ((Struct_14112db10_unk20*)assembler->codeGenerator)->size) {
                    int cur30 = assembler->unk30;
                    if (cur30 < 0)
                        break;
                    assembler->unk30 = cur30 - assembler->unk90;
                }
            } while (!node->isDone);
        }
        assembler->unk30 = saved30;
        state->flag4 = 0;
        return res;
    }

    if (node->isLeaf) {
        hkpMoppDefaultAssembler_fixScale(assembler, node);
        void* dummy;
        if (*sub_14112dae0(assembler, &dummy, node, state))
            return hkpMoppDefaultAssembler_assembleCutAndTerminalCommand(assembler, node, parent, state);
        return -1;
    }

    TempInfo temp;
    temp.flag = 0;
    temp.val = -1;
    hkpMoppDefaultAssembler_initTopDown((__int64)assembler, (__int64)node, (__int64)parent, (__int64)state, (__int64)&temp);

    int resRight = -1;
    char* childRight = (char*)node->childRight;
    StateBlock childState;
    if (childRight) {
        hkpMoppAssemblerNodeInfo_ctor((__int64)&childState, (__int64)state, (int*)childRight, (__int64)((Struct_14112db10_a1*)assembler)->nodeSettings);
        resRight = sub_14112db10(assembler, (Struct_14112db10_a2*)childRight, state, &childState);
        if (resRight >= 0)
            hkpMoppDefaultAssembler_releaseNode(assembler, childRight);
    }

    char* childLeft = (char*)node->childLeft;
    if (childLeft) {
        hkpMoppAssemblerNodeInfo_ctor((__int64)&childState, (__int64)state, (int*)childLeft, (__int64)((Struct_14112db10_a1*)assembler)->nodeSettings);
        int resLeft = sub_14112db10(assembler, (Struct_14112db10_a2*)childLeft, state, &childState);
        if (resLeft >= 0) {
            hkpMoppDefaultAssembler_releaseNode(assembler, childLeft);
            if (resRight >= 0) {
                if (*sub_14112dae0(assembler, &childLeft, node, state)) {
                    ++assembler->assembledNodeCount;
                    return hkpMoppDefaultAssembler_assembleNonTerminalCommand(assembler, node, parent, state, &temp.flag) + resLeft + resRight;
                }
            }
        }
    }

    return -1;
}
