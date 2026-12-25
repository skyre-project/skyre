// name: Papyrus_Game_ShowFirstPersonGeometry  // src: EXE (Papyrus native registration "Game"."ShowFirstPersonGeometry")
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/PlayerCharacter.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct AIProcess;
struct BipedAnim;
struct Opaque_140a24940_arg2;
struct Opaque_140a24940_arg3;
// sub_140a24940: flag-gated refcounted release of a global object; updates byte +0xbeb bit 1 of the global.
extern "C" void BipedAnim_dtor(BipedAnim* self);  // 140217d30
extern "C" void BipedAnim_RemoveAllParts(void* self);  // 140217e30
extern "C" void AIProcess_Set3DUpdateFlag(AIProcess* a, void* b);  // 140724600
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" PlayerCharacter* DAT_143230778;

extern "C" char sub_140a24940(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, Opaque_140a24940_arg2* arg2 /* src: GUESS (low) */, Opaque_140a24940_arg3* arg3 /* src: GUESS (low) */, char releaseFlag /* src: GUESS (medium) */) {
    if (releaseFlag) {
        AIProcess_Set3DUpdateFlag(g_pPlayer->currentProcess, (char*)1);
    } else {
        volatile long* bipedRef = *(volatile long**)g_pPlayer->GetBiped1(true);  // src: GUESS (medium)
        if (bipedRef) {
            _InterlockedIncrement(bipedRef);
            BipedAnim_RemoveAllParts((char*)bipedRef);
            if (_InterlockedExchangeAdd(bipedRef, -1) == 1) {
                BipedAnim_dtor((BipedAnim*)bipedRef);
                operator_delete_sized((char*)bipedRef, 0x2778);
            }
        }
    }
    PlayerCharacter* playerBytes = g_pPlayer;  // src: GUESS (medium)
    unsigned char oldBits = *(unsigned char*)&playerBytes->playerFlags.attemptedYieldInCurrentCombat & 0xfd;  // src: GUESS (medium)
    *(unsigned char*)&playerBytes->playerFlags.attemptedYieldInCurrentCombat = oldBits | (unsigned char)(((releaseFlag & 1) ^ 1) * 2);
    return oldBits;
}
