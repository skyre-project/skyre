// name: Setting_fCombatCastImmediateOffensiveMagicChanceMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2b40 is the setting "fCombatCastImmediateOffensiveMagicChanceMin")
// sub_141759f90: store SettingT<GameSettingCollection> vtable into global, call vfunc+0x10 on singleton, then sub_140fc2320 on global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a2b40;

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_141759f90(void) {
    SettingGuard g = { (Setting*)&DAT_1420a2b40 };
    DAT_1420a2b40 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a2b40);
}
