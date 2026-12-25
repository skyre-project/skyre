// name: Setting_fCombatDiveBombOffsetPercent_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2750 is the setting "fCombatDiveBombOffsetPercent")
// Stores GameSettingCollection SettingT vtable into DAT_1420a2750, invokes vfunc+0x10 on sub_1401499e0() result, then tears down the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a2750;

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_14175b250() {
    DAT_1420a2750 = (void*)vtbl_1417e0360;
    SettingGuard g = { (Setting*)&DAT_1420a2750 };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a2750);
}
