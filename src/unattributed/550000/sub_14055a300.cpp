// name: TES::ResetLoadingFreezeState  // src: GUESS (confidence: low) (clears a flag and two keyed float values under their lock)
// Clears a global flag and sets two keyed values to zero, under the lock that protects them.
#include "bs_spin_lock.h"
#include "global_names.h"  // global names

extern "C" clib::BSSpinLock DAT_1432048b8;
extern "C" bool DAT_1432048a1;
extern "C" int DAT_1420b3c88;  // the keys of the two values
extern "C" int DAT_1420b3c8c;
extern "C" void Rumble_ModifyContinuous(int key, float value);  // 140cee410

extern "C" void sub_14055a300() {
    spinlock::Lock(&g_UpdateAimSpreadParams_data);
    g_BSAudioManager_InitAudioPlatform_flag = false;
    Rumble_ModifyContinuous(g_BSAudioManager_InitAudioPlatform_int, 0.0f);
    Rumble_ModifyContinuous(g_BSAudioManager_InitAudioPlatform_int_2, 0.0f);
    spinlock::Unlock(&g_UpdateAimSpreadParams_data);
}
