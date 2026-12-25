// name: Setting_fCombatAcquireWeaponTargetDistanceCheck_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a40b8 is the setting "fCombatAcquireWeaponTargetDistanceCheck")
// Sets vptr of global SettingT<GameSettingCollection>, calls singleton vfunc+0x10, then sub_140fc2320 on exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420a40b8[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_141758640(void) {
    SettingGuard g{ (Setting*)DAT_1420a40b8 };
    *(void**)DAT_1420a40b8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420a40b8);
}
