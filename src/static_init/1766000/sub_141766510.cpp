// name: Setting_fDeathForceDamageMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7530 is the setting "fDeathForceDamageMin")
// sub_141766510: init GameSettingCollection setting global, call vfunc +0x10 on singleton, then destroy the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" void* DAT_1420a7530;
extern "C" char vtbl_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a7530)->Destroy(); }
};
}

extern "C" void sub_141766510() {
    SettingGuard g;
    DAT_1420a7530 = (void*)vtbl_1417e0360;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove(&DAT_1420a7530);
}
