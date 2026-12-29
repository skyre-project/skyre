// name: Papyrus_Actor_SendAssaultAlarm  // src: EXE (Papyrus native registration "Actor"."SendAssaultAlarm")
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/AIProcess.h"
#include "types/Actor.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
struct PlayerCharacter;
extern "C" void Actor_AttackAlarm_82e70(Actor* self, void* p, unsigned char flag);  // 140682e70
extern "C" unsigned long long AIProcess_EnterCombat(AIProcess* self, Actor* actor, long long target, long long p4);  // 1406f5520
extern "C" PlayerCharacter* DAT_143230778;

// sub_140a01e10: refresh a3 via sub_140682e70, then tail-call sub_1406f5520 if bit30 clear and [a3+0xf8] set.
extern "C" unsigned long long sub_140a01e10(BSScript__Internal__VirtualMachine* unusedArg1 /* src: GUESS (low) */, s64 unusedArg2 /* src: GUESS (low) */, Actor* self /* src: GUESS (high) */) {
    Actor_AttackAlarm_82e70(self, g_pPlayer, 0);
    unsigned int boolBits = self->boolBits;
    unsigned int topBits = boolBits >> 0x1E;  // src: GUESS (medium) top two bits of boolBits
    if (!(topBits & 1)) {
        AIProcess* process = self->currentProcess;  // src: GUESS (low)
        if (process)
            return AIProcess_EnterCombat(process, self, (long long)g_pPlayer, 0);  // src: GUESS (low)
    }
    return topBits;  // src: GUESS (low)
}
