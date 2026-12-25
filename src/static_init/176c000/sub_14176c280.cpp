// name: Setting_fWeaponConditionReloadJam10_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5a78 is the setting "fWeaponConditionReloadJam10")
// Stores SettingT vtable into DAT_1420a5a78, calls getter, dispatches vfunc+0x10 on it, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a5a78;
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14176c280() {
  try {
    DAT_1420a5a78 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a5a78);
    ((Setting*)&DAT_1420a5a78)->Destroy();
  } catch (...) {
    throw;
  }
}
