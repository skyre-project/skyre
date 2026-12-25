// NiFloatData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiFloatData.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiFloatData.cpp.
#include "types/NiFloatData.h"
#include "global_names.h"  // global names
extern "C" void (*DAT_14331e700[])(void*);
extern "C" unsigned char DAT_14331eb80[];

// sub_140f60d00  name: NiFloatData::ReplaceAnim  // src: FO4_PDB (NiFloatData::ReplaceAnim, Diaphora partial match (Local affinity, ratio 0.766), agrees with candidate rank 1)
// sub_140f60d00: reset a 0x28-byte state record. If it holds an object (+0x18), release it through the
// per-kind callback table indexed by +0x20; then install the new (ptr, count, kind) triple, clearing all
// of them unless every one is non-zero, and cache the per-kind flag byte at +0x24.
void NiFloatData::ReplaceAnim(NiFloatKey* pkKeys /* name src: FO4_PDB */, int uiNumKeys /* name src: FO4_PDB */, int eType /* name src: FO4_PDB */) {
    SKD_FN(140f60d00);
    NiFloatKey* oldKeys = this->keys;  // src: GUESS (medium) current keys pointer at +0x18
    if (oldKeys)
        NiAnimationKey_ms_deletes[*(int*)&this->type](oldKeys);
    unsigned char keyFlag;  // src: GUESS (medium) per-kind flag byte
    if (pkKeys && uiNumKeys && eType) {
        keyFlag = NiAnimationKey_ms_keysizes[eType];
    } else {
        eType = 0;
        pkKeys = 0;
        uiNumKeys = 0;
        keyFlag = 0;
    }
    this->keySize = keyFlag;
    this->numKeys = uiNumKeys;
    this->keys = pkKeys;
    this->type = eType;  // kind lives in the 4-byte type[] array at +0x20
}
