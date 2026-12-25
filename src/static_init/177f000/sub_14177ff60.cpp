// name: Setting_sHairColor10_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420acf78 is the setting "sHairColor10")
// sub_14177ff60: store SettingT<GameSettingCollection> vtable into global, call collection getter, vfunc+0x10 on it with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420acf78;

extern "C" void sub_14177ff60() {
  try {
    DAT_1420acf78 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420acf78);
    ((Setting*)&DAT_1420acf78)->Destroy();
  } catch (...) {
    throw;
  }
}
