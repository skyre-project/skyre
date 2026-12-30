// name: hkbBehaviorGraph::hkbBehaviorGraph  // src: LE_MAP (??0hkbBehaviorGraph@@QAE@VhkFinishLoadedObjectFlag@@@Z, matched by call graph: the one unmatched callee of a matched caller)
#include "types/hkMemoryAllocator.h"
#include <windows.h>
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ad17c0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkbBehaviorGraph at the same offsets
struct Struct_140ad17c0_a1 {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    unsigned long long unk18;           // 18
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
    unsigned char unk28;                // 28
    unsigned char _pad_29[0xF];
    unsigned char name[0x8];           // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned short nodeId;               // 40  src: GUESS (medium)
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

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" char* sub_140ad17c0(Struct_140ad17c0_a1* self /* src: GUESS (high) */, int flag /* name src: FO4_PDB */) {
    self->unk24 = 0x80000000;
    self->unk18 = 0;
    self->unk20 = 0;
    self->unk28 = 0;
    self->vtbl = hkbNode_vftable;
    hkStringPtr_ctor_a77c0((char*)&self->name);
    self->nodeId = 0xFFFF;
    self->vtbl = hkbBehaviorGraph_vftable;
    self->unk50 = 0;
    self->unk58 = 0;
    self->unk5C = 0x80000000;
    self->unk108 = 0;
    self->unk110 = 0;
    self->unk114 = 0x80000000;
    self->unk118 = 0;
    self->unk120 = 0;
    self->unk124 = 0x80000000;
    if (flag) {
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* obj = tls->heap;
        unsigned int* pseudoBuf = (unsigned int*)obj->blockAlloc(8);
        if (pseudoBuf) {
            pseudoBuf[0] = 0x529;
            pseudoBuf[1] = 0x529;
            self->pseudoRandomGenerator = pseudoBuf;
            return (char*)self;
        }
        self->pseudoRandomGenerator = 0;
    }
    return (char*)self;
}
