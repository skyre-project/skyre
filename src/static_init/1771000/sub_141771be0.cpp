// name: Setting_fPerkHeavyArmorExpertSpeedMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8a18 is the setting "fPerkHeavyArmorExpertSpeedMult")
// sub_141771be0: set global GameSetting vptr, register it via collection vfunc +0x10, then destroy it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a8a18;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a8a18)->Destroy(); }
};
}

extern "C" void sub_141771be0() {
    SettingGuard g;
    DAT_1420a8a18 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a8a18);
}
