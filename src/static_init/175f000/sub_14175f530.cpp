// name: Setting_fCombatRangedAttackHoldTimeMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1b80 is the setting "fCombatRangedAttackHoldTimeMax")
// Static init: set SettingT<GameSettingCollection> global vtable, register via collection vfunc+0x10, cleanup on exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a1b80;

namespace {
struct SettingGuard {
    void** p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_14175f530(void) {
    DAT_1420a1b80 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g = { (void**)&DAT_1420a1b80 };
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&DAT_1420a1b80);
}
