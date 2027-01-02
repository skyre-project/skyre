// NiRotData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiRotData.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with NiRotData.cpp.
#include "types/NiRotData.h"
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" void (*DAT_14331e760[])(void*);
extern "C" unsigned char DAT_14331eb8c[];

// sub_140f869a0  name: NiRotData::ReplaceAnim  // src: FO4_PDB (NiRotData::ReplaceAnim, Diaphora partial match (Local affinity, ratio 0.799), agrees with candidate rank 1)
// Replaces keyframe array and sets count, type, and stride on a key data object (sub_140f869a0).
// body: MUDCRAB (gamebryo/nianimation/Ownerf869a0.cpp)
void NiRotData::ReplaceAnim(void* keys /* src: GUESS (medium) */, unsigned int numKeys /* src: GUESS (medium) */, int type /* src: GUESS (medium) */) {
    SKD_FN(140f869a0);
    void* oldKeys = this->pkKeys;
    if (oldKeys)
        g_NiRotData_data[this->type](oldKeys);

    if (keys && numKeys) {
        this->keySize = g_NiRotData_LoadBinary_data[type];
        this->numKeys = numKeys;
        this->pkKeys = (NiRotKey*)keys;
        this->type = type;
    } else {
        this->keySize = 0;
        this->numKeys = 0;
        this->pkKeys = nullptr;
        this->type = (decltype(this->type))0;
    }
}
