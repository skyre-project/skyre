// name: Setting_iCombatHoverLocationCount_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2888 is the setting "iCombatHoverLocationCount")
// sub_1417611a0: init global SettingT<GameSettingCollection> temp, call collection vfunc +0x10, destroy temp
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include <stddef.h>

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a2888;

namespace {
struct SettingTempGuard {
    Setting* p;
    ~SettingTempGuard() { p->Destroy(); }
};
}

extern "C" void sub_1417611a0(void) {
    SettingTempGuard g = { (Setting*)&DAT_1420a2888 };
    DAT_1420a2888 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a2888);
}
