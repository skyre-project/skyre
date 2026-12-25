// BSProceduralGeometry__Lightning__ProcessParams -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/misc/BSProceduralGeometry__Lightning__ProcessParams.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct NiStream;  // classhdr: method type
struct BSProceduralGeometry__Lightning__ProcessParams {
    SKD_METHOD int SaveBinary(NiStream* stream /* src: GUESS (medium) */); // sub_141005910
    SKD_METHOD int LoadBinary(NiStream* ctx /* src: GUESS (medium) */); // sub_141005ac0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];                // 04
    unsigned char unk08[0x4];                // 08
    unsigned char unk0C[0x4];                // 0C
    unsigned char unk10[0x8];                // 10
    unsigned char unk18[0x1];                // 18
    unsigned char unk19[0x1];                // 19
    unsigned char unk1A[0x8];                // 1A
};
static_assert(offsetof(BSProceduralGeometry__Lightning__ProcessParams, unk1A) == 0x1A, "BSProceduralGeometry__Lightning__ProcessParams layout");
