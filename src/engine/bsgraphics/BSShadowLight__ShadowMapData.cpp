// BSShadowLight__ShadowMapData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSShadowLight__ShadowMapData.h
#include "types/BSShadowLight__ShadowMapData.h"
#include "skd_ints.h"
// Constructor: zero-inits fields, runs sub_140ef7430 over six 0x10-byte sub-objects at +0x5c, returns this.
namespace {
// Struct_14155c6a0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14155c6a0_a1 {
    unsigned char _pad_0[0x40];
    unsigned long long unk40;           // 40
    unsigned long long unk48;           // 48
    unsigned long long unk50;           // 50
    unsigned int unk58;                 // 58
    unsigned char unk5C[0x60];          // 5C
    unsigned int unkBC;                 // BC
    unsigned int unkC0;                 // C0
    unsigned char _pad_C4[0x8];
    unsigned char unkCC[0x8];           // CC
    unsigned char unkD4[0x8];           // D4
    unsigned int unkDC;                 // DC
    unsigned long long unkE0;           // E0
    unsigned short unkE8;               // E8
    unsigned char _pad_EA[0x6];
};
static_assert(sizeof(Struct_14155c6a0_a1) == 0xF0, "Struct_14155c6a0_a1 layout");
}
extern "C" void* NiPlane_ctor_f7430(void* p);

// sub_14155c6a0  name: BSShadowLight::ShadowMapData::ShadowMapData  // src: FO4_PDB (??0ShadowMapData@BSShadowLight@@QEAA@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.5, 9.5 above the next one)
// locals: src: GUESS (confidence: medium) (named from their use)
void* BSShadowLight__ShadowMapData::ShadowMapData() {
    SKD_FN(14155c6a0);
    Struct_14155c6a0_a1* mapData = (Struct_14155c6a0_a1*)this;
    try {
        mapData->unk40 = 0;
        mapData->unk48 = 0;
        mapData->unk50 = 0xFFFFFFFFFFFFFFFFull;
        mapData->unk58 = 0;
        char* p = (char*)&mapData->unk5C;
        u64 n = 6;
        do {
            NiPlane_ctor_f7430(p);
            p += 0x10;
            --n;
        } while (n);
        mapData->unkBC = 0x3F;
        mapData->unkC0 = 0x3F;
        (*(unsigned long long*)&mapData->unkCC) = 0;
        (*(unsigned long long*)&mapData->unkD4) = 0;
        mapData->unkDC = 0;
        mapData->unkE0 = 0;
        mapData->unkE8 = 0x100;
        return mapData;
    } catch (...) {
        throw;
    }
}
