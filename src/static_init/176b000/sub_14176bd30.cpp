// name: Setting_fWeaponConditionJam3_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a57f0 is the setting "fWeaponConditionJam3")
// sub_14176bd30: set DAT_1420a57f0 to a vftable, call vfunc+0x10 on sub_1401499e0() result with &global, then call sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a57f0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14176bd30() {
  try {
    DAT_1420a57f0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a57f0);
    ((Setting*)&DAT_1420a57f0)->Destroy();
  } catch (...) {
    throw;
  }
}
