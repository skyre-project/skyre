// name: CombatTargetLocation::LoadGame  // src: GUESS (confidence: medium) (loads a BGSWorldLocation and the AITimeStamp at +0x18 from the save game)
// Calls sub_1402a10c0(a1, a2), then tail-calls sub_140736ff0(a1 + 0x18, a2).
#include "types/CombatPath.h"
#include "types/BGSLoadGameBuffer.h"
extern "C" void BGSWorldLocation_LoadGame(CombatPath* self, BGSLoadGameBuffer* buf);  // 1402a10c0
extern "C" void AITimeStamp_LoadGame(void* p, BGSLoadGameBuffer* apLoadGameBuffer);  // 140736ff0

extern "C" void sub_140855950(CombatPath* self /* src: GUESS (low) */, BGSLoadGameBuffer* ctx /* src: GUESS (low) */) {
    BGSWorldLocation_LoadGame(self, ctx);
    AITimeStamp_LoadGame(&self->lastState, ctx);
}
