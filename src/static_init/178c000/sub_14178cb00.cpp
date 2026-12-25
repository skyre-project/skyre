// name: Setting_iXPRewardSpeechChallengeHard_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b28e0 is the setting "iXPRewardSpeechChallengeHard")
// sub_14178cb00: store GameSettingCollection vtable into global, call getter, virtual dispatch +0x10, then dtor the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420b28e0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14178cb00(void) {
    try {
        DAT_1420b28e0 = (void*)vtbl_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420b28e0);
        ((Setting*)&DAT_1420b28e0)->Destroy();
    } catch (...) {
        throw;
    }
}
