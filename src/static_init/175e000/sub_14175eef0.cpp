// name: Setting_fCombatPathingRefLocationUpdateTimeMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3db8 is the setting "fCombatPathingRefLocationUpdateTimeMax")
// sub_14175eef0: stores vtable into global, calls getter + virtual +0x10 with &global, then cleanup on &global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a3db8;

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_14175eef0() {
    DAT_1420a3db8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a3db8);
    SettingGuard g = { (Setting*)&DAT_1420a3db8 };
}
