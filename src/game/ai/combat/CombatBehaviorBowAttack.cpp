// CombatBehaviorBowAttack: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorBowAttack.h
#include "types/CombatBehaviorBowAttack.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadGameBuffer.h"
struct BGSSaveGameBuffer;
namespace {
// Struct_14055e670_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14055e670_self {
    unsigned char _pad_0[0x8];
    unsigned char bowDrawnTimeStamp[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of CombatBehaviorBowAttack)
};
static_assert(sizeof(Struct_14055e670_self) == 0x10, "Struct_14055e670_self layout");
}
// Opaque_14055e670_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14055e670_self;
extern "C" void AITimer_SaveGame(void* self, BGSSaveGameBuffer* stream);
extern "C" void AITimeStamp_SaveGame(void* self, BGSSaveGameBuffer* stream);
struct BGSLoadGameBuffer;
namespace {
}
extern "C" void AITimer_LoadGame(void* self, BGSLoadGameBuffer* stream);
extern "C" void AITimeStamp_LoadGame(void* self, BGSLoadGameBuffer* stream);

// sub_14055e670  name: CombatBehaviorBowAttack::SaveGame  // src: FO4_PDB (?SaveGame@CombatBehaviorBowAttack@@QEBAXPEAVBGSSaveFormBuffer@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 2.1 above the next one)
// sub_14055e670: calls sub_140736e90(self, stream), then tail-calls sub_140736f90(self+8, stream).
void CombatBehaviorBowAttack::SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(14055e670);
    Opaque_14055e670_self* self /* src: GUESS (medium) */ = (Opaque_14055e670_self*)this;
    AITimer_SaveGame(self, stream);
    AITimeStamp_SaveGame(((Struct_14055e670_self*)self)->bowDrawnTimeStamp, stream);
}

// sub_14055e6b0  name: CombatBehaviorBowAttack::LoadGame  // src: FO4_PDB (CombatBehaviorBowAttack::LoadGame, Diaphora partial match (Mnemonics and names, ratio 0.836), agrees with candidate rank 1)
// sub_14055e6b0: calls sub_140736f20(a1,a2), then tail-calls sub_140736ff0(a1+8,a2).
void CombatBehaviorBowAttack::LoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(14055e6b0);
    CombatBehaviorBowAttack* self /* src: GUESS (medium) */ = this;
    AITimer_LoadGame(self, apLoadGameBuffer);
    AITimeStamp_LoadGame(self->bowDrawnTimeStamp, apLoadGameBuffer);
}
