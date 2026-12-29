// name: hkbBehaviorGraph::hkbBehaviorGraph  // src: LE_MAP (??0hkbBehaviorGraph@@QAE@VhkFinishLoadedObjectFlag@@@Z, matched by call graph: the one unmatched callee of a matched caller)
#include "types/hkMemoryAllocator.h"
#include <windows.h>
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ad17c0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkbBehaviorGraph at the same offsets
struct Struct_140ad17c0_a1 {
    void* unk00;  // 00
    unsigned char _pad_8[0x10];
    unsigned long long unk18;           // 18
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
    unsigned char unk28;                // 28
    unsigned char _pad_29[0xF];
    unsigned char unk38[0x8];           // 38  src: SHAPE (embedded object: address only)
    unsigned short unk40;               // 40
    unsigned char _pad_42[0xE];
    unsigned long long unk50;           // 50
    unsigned int unk58;                 // 58
    unsigned int unk5C;                 // 5C
    unsigned char _pad_60[0x18];
    void* pseudoRandomGenerator;  // 78
    unsigned char _pad_80[0x88];
    unsigned long long unk108;          // 108
    unsigned int unk110;                // 110
    unsigned int unk114;                // 114
    unsigned long long unk118;          // 118
    unsigned int unk120;                // 120
    unsigned int unk124;                // 124
};
static_assert(sizeof(Struct_140ad17c0_a1) == 0x128, "Struct_140ad17c0_a1 layout");
}

extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419c09f0[];
extern "C" unsigned int DAT_14325a844;
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0

extern "C" char* sub_140ad17c0(Struct_140ad17c0_a1* a1, int flag /* name src: FO4_PDB */) {
    a1->unk24 = 0x80000000;
    a1->unk18 = 0;
    a1->unk20 = 0;
    a1->unk28 = 0;
    a1->unk00 = hkbNode_vftable;
    hkStringPtr_ctor_a77c0((char*)&a1->unk38);
    a1->unk40 = 0xFFFF;
    a1->unk00 = hkbBehaviorGraph_vftable;
    a1->unk50 = 0;
    a1->unk58 = 0;
    a1->unk5C = 0x80000000;
    a1->unk108 = 0;
    a1->unk110 = 0;
    a1->unk114 = 0x80000000;
    a1->unk118 = 0;
    a1->unk120 = 0;
    a1->unk124 = 0x80000000;
    if (flag) {
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* obj = tls->heap;
        unsigned int* v4 = (unsigned int*)obj->blockAlloc(8);
        if (v4) {
            v4[0] = 0x529;
            v4[1] = 0x529;
            a1->pseudoRandomGenerator = v4;
            return (char*)a1;
        }
        a1->pseudoRandomGenerator = 0;
    }
    return (char*)a1;
}
