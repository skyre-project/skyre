// AITimer: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AITimer.h
#include "types/AITimer.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include "global_names.h"  // global names
extern "C" float DAT_14324430c;
extern "C" void BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer* stream, const void* p, unsigned size, unsigned align, int flag);
extern "C" void BGSLoadGameBuffer_LoadDataEndian(BGSLoadGameBuffer* stream, void* p, unsigned size, unsigned align);

// sub_140736e90  name: AITimer::SaveGame  // src: LE_MAP (?SaveGame@AITimer@@QBEXPAVBGSSaveGameBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140736e90 -- write a float pair to a stream: the first float has the global offset
// DAT_14324430c subtracted when it is finite (-FLT_MAX < v < FLT_MAX), then both floats are
// written via sub_140639f00(stream, ptr, 4, 4, 0).
void AITimer::SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(140736e90);
    float* self = (float*)this;
    float adjusted = self[0];  // src: GUESS (medium) -- first float, offset applied when finite
    if (adjusted < 3.402823466e+38f && -3.402823466e+38f < adjusted)
        adjusted = adjusted - AITimer_fTimer;
    BGSSaveGameBuffer_SaveDataEndian(stream, &adjusted, 4, 4, 0);
    BGSSaveGameBuffer_SaveDataEndian(stream, self + 1, 4, 4, 0);
}

// sub_140736f20  name: AITimer::LoadGame  // src: FO4_PDB (AITimer::LoadGame, loose hash (mnemonics + operand kinds), unique on both sides)
// sub_140736f20 -- read a float pair from a stream (sub_140637e70(stream, ptr, 4, 4)): after reading,
// a finite first float (-FLT_MAX < v < FLT_MAX) has the global offset DAT_14324430c added back.
// Inverse of sub_140736e90.
void AITimer::LoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(140736f20);
    float* self /* src: GUESS (medium) */ = (float*)this;
    BGSLoadGameBuffer_LoadDataEndian(apLoadGameBuffer, self, 4, 4);
    BGSLoadGameBuffer_LoadDataEndian(apLoadGameBuffer, self + 1, 4, 4);
    float x = self[0];  // src: GUESS (high) first float of the pair
    // Undo the global offset only for finite values; infinities and NaN are left alone.
    if (x < 3.402823466e+38f && x > -3.402823466e+38f) {
        x += AITimer_fTimer;
        self[0] = x;
    }
}
