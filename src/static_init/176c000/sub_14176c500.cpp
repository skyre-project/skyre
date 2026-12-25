// name: Setting_fWeaponConditionReloadJam8_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5a48 is the setting "fWeaponConditionReloadJam8")
// sub_14176c500: stores vtable into global GameSettingCollection setting, calls vfunc+0x10 on sub_1401499e0() result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420a5a48[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14176c500() {
  try {
    *(void**)DAT_1420a5a48 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420a5a48);
    ((Setting*)DAT_1420a5a48)->Destroy();
  } catch (...) {
    throw;
  }
}
