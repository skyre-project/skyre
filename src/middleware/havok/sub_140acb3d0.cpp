// name: hkbBehaviorGraph::hkbBehaviorGraph_FromGenerator  // src: GUESS (confidence: medium) (constructor with root generator and data (declared in hkbBehaviorGraph.h); takes references to both)
// sub_140acb3d0: hkbBehaviorGraph-style node ctor; sets vtables/fields, grabs TLS-allocated 8-byte record.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "types/hkReferencedObject.h"
#include "global_names.h"  // global names

namespace {
// Struct_140acb3d0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140acb3d0_a1 {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    long long unk10;                    // 10
    long long unk18;                    // 18
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
    unsigned char unk28;                // 28
    unsigned char _pad_29[0x7];
    long long unk30;                    // 30
    unsigned char unk38[0x8];           // 38  src: SHAPE (embedded object: address only)
    unsigned short unk40;               // 40
    unsigned char unk42;                // 42
    unsigned char _pad_43[0x5];
    unsigned char unk48;  // 48
    unsigned char _pad_49[0x7];
    long long unk50;                    // 50
    unsigned int unk58;                 // 58
    unsigned int unk5C;                 // 5C
    long long unk60;                    // 60
    long long unk68;                    // 68
    unsigned int unk70;                 // 70
    unsigned int unk74;                 // 74
    void* unk78;                        // 78
    void* generator;                        // 80  src: GUESS (low)
    void* bindings;                        // 88  src: GUESS (low)
    long long unk90;                    // 90
    long long unk98;                    // 98
    long long unkA0;                    // A0
    long long unkA8;                    // A8
    long long unkB0;                    // B0
    long long unkB8;                    // B8
    long long unkC0;                    // C0
    long long unkC8;                    // C8
    long long unkD0;                    // D0
    long long unkD8;                    // D8
    long long unkE0;                    // E0
    long long unkE8;                    // E8
    long long unkF0;                    // F0
    long long unkF8;                    // F8
    unsigned int unk100;                // 100
    unsigned char _pad_104[0x4];
    long long unk108;                   // 108
    unsigned int unk110;                // 110
    unsigned int unk114;                // 114
    long long unk118;                   // 118
    unsigned int unk120;                // 120
    unsigned int unk124;                // 124
    unsigned short unk128;              // 128
    unsigned short unk12A;              // 12A
    unsigned int unk12C;                // 12C
};
static_assert(sizeof(Struct_140acb3d0_a1) == 0x130, "Struct_140acb3d0_a1 layout");
}

namespace {
// Struct_140acb3d0_r: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140acb3d0_r {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
};
static_assert(sizeof(Struct_140acb3d0_r) == 0x8, "Struct_140acb3d0_r layout");
}

extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419c09f0[];
extern "C" unsigned long DAT_14325a844;

extern "C" char* sub_140acb3d0(Struct_140acb3d0_a1* self /* src: GUESS (medium) */, hkReferencedObject* generator /* src: GUESS (medium) */, hkReferencedObject* bindings /* src: GUESS (medium) */) {
    self->unk08 = 0x1FFFF;
    self->unk10 = 0;
    self->unk18 = 0;
    self->unk20 = 0;
    self->unk24 = 0x80000000u;
    self->unk28 = 0;
    self->unk00 = hkbNode_vftable;
    self->unk30 = 0;
    hkStringPtr_ctor_a76c0((char*)&self->unk38);
    self->unk40 = 0xFFFF;
    self->unk42 = 0;
    self->unk00 = hkbBehaviorGraph_vftable;
    self->unk48 = 0;
    self->unk50 = 0;
    self->unk58 = 0;
    self->unk5C = 0x80000000u;
    self->unk60 = 0;
    self->unk68 = 0;
    self->unk70 = 0;
    self->unk74 = 0x80000000u;
    self->unk78 = 0;
    if (generator)
        generator->AddReference();
    self->generator = generator;
    if (bindings)
        bindings->AddReference();
    self->bindings = bindings;
    self->unk90 = 0;
    self->unk98 = 0;
    self->unkA0 = 0;
    self->unkA8 = 0;
    self->unkB0 = 0;
    self->unkB8 = 0;
    self->unkC0 = 0;
    self->unkC8 = 0;
    self->unkD0 = 0;
    self->unkD8 = 0;
    self->unkE0 = 0;
    self->unkE8 = 0;
    self->unkF0 = 0;
    self->unkF8 = 0;
    self->unk100 = 0;
    self->unk108 = 0;
    self->unk110 = 0;
    self->unk114 = 0x80000000u;
    self->unk118 = 0;
    self->unk120 = 0;
    self->unk124 = 0x80000000u;
    self->unk128 = 0xFFFF;
    self->unk12A = 0xFFFF;
    self->unk12C = 0;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    Struct_140acb3d0_r* r = (Struct_140acb3d0_r*)obj->blockAlloc(8u);
    if (r) {
        r->unk00 = 0x529;
        r->unk04 = 0x529;
        self->unk78 = r;
    } else {
        self->unk78 = 0;
    }
    return (char*)self;
}
