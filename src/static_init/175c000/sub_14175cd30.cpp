// name: Setting_fCombatHideFailedTargetLOSDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a35f0 is the setting "fCombatHideFailedTargetLOSDistance")
// sub_14175cd30: stores SettingT<GameSettingCollection> vftable into DAT_1420a35f0, calls vfunc+0x10 on the singleton with it, then tears it down via RAII guard.
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void Setting_dtor_c2320(Setting* self);  // 140fc2320
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a35f0;

namespace {
struct Guard {
  ~Guard() { Setting_dtor_c2320(reinterpret_cast<Setting*>(&DAT_1420a35f0)); }
};
}

extern "C" void sub_14175cd30() {
  DAT_1420a35f0 = (void*)SettingT_GameSettingCollection_vftable;
  Guard g;
  GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v0->Remove((void*)&DAT_1420a35f0);
}
