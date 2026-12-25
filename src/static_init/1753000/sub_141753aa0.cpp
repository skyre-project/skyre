// name: Setting_fKillWitnessesTimerSetting_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a07a0 is the setting "fKillWitnessesTimerSetting")
// sub_141753aa0: set DAT_1420a07a0 to SettingT<GameSettingCollection> vtbl, call getter + vfunc+0x10, then destroy the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a07a0;

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_141753aa0() {
    DAT_1420a07a0 = vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    SettingGuard g = { (Setting*)&DAT_1420a07a0 };
    v0->Remove(&DAT_1420a07a0);
}
