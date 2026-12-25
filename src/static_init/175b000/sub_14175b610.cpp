// name: Setting_fCombatFallbackChanceMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1d00 is the setting "fCombatFallbackChanceMax")
// sub_14175b610: init static Setting global at 0x1420a1d00 with vtable 0x1417e0360, call vfunc+0x10 on the singleton, then destroy the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420a1d00[];
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)DAT_1420a1d00)->Destroy(); }
};
}

extern "C" void sub_14175b610() {
    SettingGuard g;
    *(void**)DAT_1420a1d00 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)DAT_1420a1d00);
}
