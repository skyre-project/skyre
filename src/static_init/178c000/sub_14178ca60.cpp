// name: Setting_iXPRewardSpeechChallengeAverage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b28c8 is the setting "iXPRewardSpeechChallengeAverage")
// Static init thunk: set SettingT vtable into DAT_1420b28c8, call collection vfunc+0x10, then dtor the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b28c8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14178ca60(void) {
    try {
        DAT_1420b28c8 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420b28c8);
        ((Setting*)&DAT_1420b28c8)->Destroy();
    } catch (...) {
        throw;
    }
}
