// AITimeStamp: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AITimeStamp.h
#include "types/AITimeStamp.h"
#include "types/BGSLoadGameBuffer.h"
#include "global_names.h"  // global names
#include "types/BGSSaveGameBuffer.h"
extern "C" float DAT_14324430c;

// sub_140736ff0  name: AITimeStamp::LoadGame  // src: FO4_PDB (AITimeStamp::LoadGame, loose hash (mnemonics + operand kinds), unique on both sides)
// sub_140736ff0: call sub_140637e70(a2, a1, 4); then if *a1 is finite, *a1 += DAT_14324430c.
void AITimeStamp::LoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(140736ff0);
    float* value /* src: GUESS (medium) */ = (float*)this;
    apLoadGameBuffer->LoadDataEndian(value, 4);
    float current = *value;  // src: GUESS (medium)
    unsigned maxFiniteBits = 0x7F7FFFFFu;  // src: GUESS (high)
    unsigned negMaxFiniteBits = 0xFF7FFFFFu;  // src: GUESS (high)
    // Finite check: strictly between -FLT_MAX and FLT_MAX (excludes inf and NaN).
    if (current < *(float*)&maxFiniteBits && current > *(float*)&negMaxFiniteBits)
        *value = current + AITimer_fTimer;
}

// sub_140736f90  name: AITimeStamp::SaveGame  // src: FO4_PDB (AITimeStamp::SaveGame, obj order: same position between paired neighbours, sim 0.64)
// sub_140736f90: if *a1 is in (-FLT_MAX, FLT_MAX), subtract DAT_14324430c, then forward the float to sub_140639f00
void AITimeStamp::SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */) {
    SKD_FN(140736f90);
    float* input /* src: GUESS (medium) */ = (float*)this;
    float value;  // src: GUESS (medium)
    unsigned posMaxBits = 0x7F7FFFFFu;  // src: GUESS (high) (bit pattern of FLT_MAX)
    unsigned negMaxBits = 0xFF7FFFFFu;  // src: GUESS (high) (bit pattern of -FLT_MAX)
    value = *input;
    // Only finite values (not NaN/inf) get the offset applied.
    if (value < *(float*)&posMaxBits && value > *(float*)&negMaxBits)
        value = value - AITimer_fTimer;
    buf->SaveDataEndian(&value, 4u);
}
