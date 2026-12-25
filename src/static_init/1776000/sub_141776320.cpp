// name: Setting_iPersuasionAngleMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8370 is the setting "iPersuasionAngleMax")
// sub_141776320: init static SettingT<GameSettingCollection> global, register via vcall +0x10, then release.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a8370;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141776320() {
    try {
        DAT_1420a8370 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a8370);
        ((Setting*)&DAT_1420a8370)->Destroy();
    } catch (...) {
        throw;
    }
}
