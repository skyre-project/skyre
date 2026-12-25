// name: Setting_fCombatDodgeReactionTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a36c8 is the setting "fCombatDodgeReactionTime")
// sub_14175b570: init global SettingT<GameSettingCollection> vftable ptr, call vfunc+0x10 on singleton, then sub_140fc2320 cleanup
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a36c8;
extern "C" char vtbl_1417e0360[];

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a36c8)->Destroy(); }
};
}

extern "C" void sub_14175b570() {
    SettingGuard g;
    DAT_1420a36c8 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a36c8);
}
