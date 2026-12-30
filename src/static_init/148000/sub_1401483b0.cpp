// name: EffectItem::Load  // src: LE_MAP (?Load@EffectItem@@QAE_NPAVTESFile@@PBD@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// sub_1401483b0 -- load a subrecord by its 4CC tag (read via sub_1401cdc10). 'CTAD' hands
// the tail off to sub_1404a6870. 'EFIT' reads a 0xc-byte triple with optional big-endian
// swap (gated by ctx+0x2e9 and ctx+0x2a0<0xc before, ctx+0x2e9 after). For format version
// ctx+0x298 >= 0x16 the triple is three raw floats read straight into the record; for older
// versions it is read into a local and field 0 is int->float converted. Any other tag = 0.
#include "types/Effect.h"
#include "types/TESFile.h"
#include <intrin.h>

namespace {
// Struct_1401483b0_r_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401483b0_r_2 {
    unsigned char _pad_0[0x4];
    unsigned int area;                 // 04  src: GUESS (low)
};
static_assert(sizeof(Struct_1401483b0_r_2) == 0x8, "Struct_1401483b0_r_2 layout");
}

namespace {
// Struct_1401483b0_r: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401483b0_r {
    long long magnitude;                    // 00  src: GUESS (medium)
    unsigned int duration;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x14];
    unsigned char conditions[0x8];      // 20  src: SHAPE (embedded object: address only)  // src: FO4_PDB (confidence: medium) (EffectItem::Conditions)
};
static_assert(sizeof(Struct_1401483b0_r) == 0x28, "Struct_1401483b0_r layout");
}

extern "C" void EffectItem_RecalculateRawCost(void*);  // 140148bf0
extern "C" void TESCondition_Load(void*, TESFile*);  // 1404a6870

static inline void bsw4(void* q) { *(unsigned*)q = _byteswap_ulong(*(unsigned*)q); }

extern "C" char sub_1401483b0(Effect* self /* src: GUESS (medium) */, TESFile* apFile /* src: GUESS (medium) */) {  // src: GUESS (confidence: low) (read off the code: self -> Effect)
    Struct_1401483b0_r* r   = (Struct_1401483b0_r*)self;
    TESFile* ctx = apFile;

    int tag = apFile->GetCurrentSubRecordType();
    switch (tag) {
    case 0x41445443: {                     // 'CTAD'
        TESCondition_Load((char*)&r->conditions, apFile);
        return 1;
    }
    case 0x54494645: {                     // 'EFIT'
        r->magnitude = 0;
        r->duration = 0;

        unsigned short ver  = ctx->currentform.formVersion;
        char           flag = (*(char*)&ctx->isBigEndian);

        if (ver < 0x16) {
            unsigned loc[3];
            loc[0] = 0; loc[1] = 0; loc[2] = 0;
            if (flag != 0 && ctx->actualChunkSize < 0xc) {
                bsw4(&loc[0]); bsw4(&loc[1]); bsw4(&loc[2]);
            }
            apFile->ReadData(loc, 0xc);
            if ((*(char*)&ctx->isBigEndian) != 0) {
                bsw4(&loc[0]); bsw4(&loc[1]); bsw4(&loc[2]);
            }
            *(unsigned*)&((Struct_1401483b0_r_2*)r)->area = loc[1];
            *(float*)r = (float)(int)loc[0];
            r->duration = loc[2];
            EffectItem_RecalculateRawCost(self);
            return 1;
        } else {
            if (flag != 0 && ctx->actualChunkSize < 0xc) {
                bsw4(r); bsw4((char*)&((Struct_1401483b0_r_2*)r)->area); bsw4((char*)&r->duration);
            }
            apFile->ReadData(self, 0xc);
            if ((*(char*)&ctx->isBigEndian) != 0) {
                bsw4(r); bsw4((char*)&((Struct_1401483b0_r_2*)r)->area); bsw4((char*)&r->duration);
            }
            EffectItem_RecalculateRawCost(self);
            return 1;
        }
    }
    default:
        return 0;
    }
}
