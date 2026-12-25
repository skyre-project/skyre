// name: Setting_fWeaponConditionJam8_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5868 is the setting "fWeaponConditionJam8")
// sub_14176bec0: stores SettingT<GameSettingCollection> vtable into global, calls virtual +0x10 on sub_1401499e0() result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a5868;

extern "C" void sub_14176bec0() {
  try {
    DAT_1420a5868 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420a5868);
    ((Setting*)&DAT_1420a5868)->Destroy();
  } catch (...) {
    throw;
  }
}
