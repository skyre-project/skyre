// name: Setting_fShoutRumbleBigMotorDurationV3_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142099198 is the setting "fShoutRumbleBigMotorDurationV3")
// sub_14174ab70: set DAT_142099198 to SettingT<GameSettingCollection> vftable, call getter, vcall +0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_142099198;
extern "C" char DAT_1417e0360[];

extern "C" void sub_14174ab70(void) {
    try {
        DAT_142099198 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_142099198);
        ((Setting*)&DAT_142099198)->Destroy();
    } catch (...) {
        throw;
    }
}
