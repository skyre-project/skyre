// name: Setting_fCombatHoverChanceMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2810 is the setting "fCombatHoverChanceMin")
// sub_14175cec0: store SettingT<GameSettingCollection> vtable into DAT_1420a2810, call vfunc+0x10 on the collection singleton, then tear the setting down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a2810;

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_14175cec0() {
    DAT_1420a2810 = SettingT_GameSettingCollection_vftable;
    SettingGuard g = { (Setting*)&DAT_1420a2810 };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a2810);
}
