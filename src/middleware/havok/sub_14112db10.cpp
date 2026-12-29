// name: hkpMoppDefaultAssembler::assemblesubNode  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.375, 3 matched callees agree; declared int hkpMoppDefaultAssembler::assemblesubNode(hkpMoppTreeNode *,hkpMoppAssemblerNodeInfo const &,hkpMoppAssemblerNodeInfo &))
// sub_14112db10: recursive tree evaluation / solver step
#include "types/hkpMoppDefaultAssembler.h"
#include <stdint.h>

namespace {
// Struct_14112db10_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14112db10_unk20 {
    unsigned char _pad_0[0x14];
    int unk14;  // 14
};
static_assert(sizeof(Struct_14112db10_unk20) == 0x18, "Struct_14112db10_unk20 layout");
}

namespace {
// Struct_14112db10_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14112db10_a1 {
    unsigned char _pad_0[0x50];
    unsigned char unk50[0x8];  // 50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14112db10_a1) == 0x58, "Struct_14112db10_a1 layout");
}

namespace {
// Struct_14112db10_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14112db10_a2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08;  // 08
    unsigned char _pad_9[0x33];
    unsigned char unk3C;  // 3C
    unsigned char _pad_3D[0x43];
    void* unk80;                        // 80
    void* unk88;                        // 88
};
static_assert(sizeof(Struct_14112db10_a2) == 0x90, "Struct_14112db10_a2 layout");
}

extern "C" __int64 hkpMoppDefaultAssembler_initTopDown(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5);  // 14112c260
extern "C" unsigned __int64 hkpMoppDefaultAssembler_assembleCutAndTerminalCommand(void* a1, void* a2, void* a3, void* a4);  // 14112c2d0
extern "C" int hkpMoppDefaultAssembler_assembleNonTerminalCommand(hkpMoppDefaultAssembler* a1, void* a2, void* a3, void* a4, unsigned char* a5);  // 14112c360
extern "C" void hkpMoppDefaultAssembler_fixScale(void* a1, void* a2);  // 14112d510
extern "C" unsigned char* sub_14112dae0(void* a1, void* a2, void* a3, void* a4);
extern "C" void hkpMoppDefaultAssembler_releaseNode(hkpMoppDefaultAssembler* a1, char* a2);  // 14112e750
extern "C" __int64 hkpMoppAssemblerNodeInfo_ctor(__int64 a1, __int64 a2, int* a3, __int64 a4);  // 14112e7b0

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

extern "C" int sub_14112db10(hkpMoppDefaultAssembler* a1, Struct_14112db10_a2* a2, void* a3, StateBlock* a4) {
    if (a2->unk3C)
        return 3;

    if (a4->val0 <= a1->unk30 && (a4->val0 % a1->unk90) == 0 && !a4->flag4) {
        a4->flag4 = 1;
        int res = -1;
        int saved30 = a1->unk30;
        if (!a2->unk3C) {
            do {
                StateBlock subState = *a4;
                int saved14 = ((Struct_14112db10_unk20*)a1->unk20)->unk14;
                res = sub_14112db10(a1, a2, a3, &subState);
                if (a1->unk40 > a1->unk3C)
                    break;
                if (saved14 == ((Struct_14112db10_unk20*)a1->unk20)->unk14) {
                    int cur30 = a1->unk30;
                    if (cur30 < 0)
                        break;
                    a1->unk30 = cur30 - a1->unk90;
                }
            } while (!a2->unk3C);
        }
        a1->unk30 = saved30;
        a4->flag4 = 0;
        return res;
    }

    if (a2->unk08) {
        hkpMoppDefaultAssembler_fixScale(a1, a2);
        void* dummy;
        if (*sub_14112dae0(a1, &dummy, a2, a4))
            return hkpMoppDefaultAssembler_assembleCutAndTerminalCommand(a1, a2, a3, a4);
        return -1;
    }

    TempInfo temp;
    temp.flag = 0;
    temp.val = -1;
    hkpMoppDefaultAssembler_initTopDown((__int64)a1, (__int64)a2, (__int64)a3, (__int64)a4, (__int64)&temp);

    int resRight = -1;
    char* childRight = (char*)a2->unk88;
    StateBlock childState;
    if (childRight) {
        hkpMoppAssemblerNodeInfo_ctor((__int64)&childState, (__int64)a4, (int*)childRight, (__int64)((Struct_14112db10_a1*)a1)->unk50);
        resRight = sub_14112db10(a1, (Struct_14112db10_a2*)childRight, a4, &childState);
        if (resRight >= 0)
            hkpMoppDefaultAssembler_releaseNode(a1, childRight);
    }

    char* childLeft = (char*)a2->unk80;
    if (childLeft) {
        hkpMoppAssemblerNodeInfo_ctor((__int64)&childState, (__int64)a4, (int*)childLeft, (__int64)((Struct_14112db10_a1*)a1)->unk50);
        int resLeft = sub_14112db10(a1, (Struct_14112db10_a2*)childLeft, a4, &childState);
        if (resLeft >= 0) {
            hkpMoppDefaultAssembler_releaseNode(a1, childLeft);
            if (resRight >= 0) {
                if (*sub_14112dae0(a1, &childLeft, a2, a4)) {
                    ++a1->unk40;
                    return hkpMoppDefaultAssembler_assembleNonTerminalCommand(a1, a2, a3, a4, &temp.flag) + resLeft + resRight;
                }
            }
        }
    }

    return -1;
}
