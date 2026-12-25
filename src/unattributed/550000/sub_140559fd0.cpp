// name: BSAudioManager::InitAudioPlatform  // src: GUESS (confidence: medium) (calls BSAudioManager singleton and QPlatformInstance, caches platform vtable query results, sets two)
// Init sequence: caches vtable-query results in globals, calls sub_140cee0a0 for kinds 0/1, sets two flag bytes.
#include "types/BSAudio.h"
#include "types/BSMusicManager.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" unsigned long long BSAudioManager_GetSingleton_ca610();  // 140cca610
extern "C" unsigned long long BSAudioManager_QPlatformInstance();  // 140cca620
extern "C" unsigned int Rumble_AddContinuousRumble(int kind, float value);  // 140cee0a0

extern "C" int DAT_1420b3c90;
extern "C" int DAT_1420b3c94;
extern "C" unsigned DAT_1420b3c8c;
extern "C" unsigned DAT_1420b3c88;
extern "C" char DAT_1432048a8[];
extern "C" char DAT_1432048b0[];
extern "C" char DAT_1432048a0;
extern "C" char DAT_1432048a1;

extern "C" unsigned long long sub_140559fd0(BSMusicManager* self /* src: GUESS (low) */, u64 unusedArg2 /* src: GUESS (low) */) {
    BSAudioManager_GetSingleton_ca610();
    BSAudio* audioPlatform = (BSAudio*)BSAudioManager_QPlatformInstance();  // src: GUESS (medium) (result of BSAudioManager::QPlatformInstance)
    g_BSAudioManager_int = audioPlatform->CreateMonitor();
    g_BSAudioManager_int_2 = audioPlatform->CreateMonitor();
    g_BSAudioManager_InitAudioPlatform_int_2 = Rumble_AddContinuousRumble(0, 0.0f);
    g_BSAudioManager_InitAudioPlatform_int = Rumble_AddContinuousRumble(1, 0.0f);
    (unsigned long long)audioPlatform->GetReceiver((void**)g_BSAudioManager_InitAudioPlatform_data, g_BSAudioManager_int);
    u64 lastResult = (unsigned long long)audioPlatform->GetReceiver((void**)g_BSAudioManager_InitAudioPlatform_data_2, g_BSAudioManager_int_2);  // src: GUESS (low) (returned to caller)
    g_BSAudioManager_flag = 1;  // mark init done
    g_BSAudioManager_InitAudioPlatform_flag = 1;
    return lastResult;  // src: GUESS (low)
}
