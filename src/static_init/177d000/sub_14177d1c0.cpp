// name: Setting_sChangeItemSelection_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac858 is the setting "sChangeItemSelection")
// sub_14177d1c0: store SettingT vftable into DAT_1420ac858, virtual call on sub_1401499e0() result, then destroy the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420ac858;

namespace {
struct SettingDtorGuard {
    ~SettingDtorGuard() { ((Setting*)&DAT_1420ac858)->Destroy(); }
};
}

extern "C" void sub_14177d1c0() {
    SettingDtorGuard g;
    DAT_1420ac858 = (void*)vtbl_1417e0360;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420ac858);
}
