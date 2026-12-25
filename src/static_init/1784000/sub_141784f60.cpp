// name: Setting_sRSMEyeSocketLowerColor_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae1a8 is the setting "sRSMEyeSocketLowerColor")
// sub_141784f60: init global GameSetting vtable slot, virtual-dispatch on singleton, then teardown.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420ae1a8;

extern "C" void sub_141784f60(void) {
    try {
        Setting_sRSMEyeSocketLowerColor = (void*)vtbl_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&Setting_sRSMEyeSocketLowerColor);
        ((Setting*)&Setting_sRSMEyeSocketLowerColor)->Destroy();
    } catch (...) {
        throw;
    }
}
