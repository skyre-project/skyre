// name: Setting_fDragonMaxUpwardPitch_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b3ec8 is the setting "fDragonMaxUpwardPitch")
// sub_141790990: store SettingT<GameSettingCollection> vftable into global, call getter, vcall +0x10 on result, then finalize global.
#include "types/GameSettingCollection.h"
#include "types/Setting.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b3ec8;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141790990(void) {
    void* v0;
    try {
        DAT_1420b3ec8 = SettingT_GameSettingCollection_vftable;
        v0 = GameSettingCollection_GetSingleton();
        ((GameSettingCollection*)v0)->Remove((void*)&DAT_1420b3ec8);  // class: GUESS (confidence: medium) (read, not recorded)
        ((Setting*)&DAT_1420b3ec8)->Destroy();
    } catch (...) {
        throw;
    }
}
