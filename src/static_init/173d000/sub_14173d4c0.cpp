// name: Setting_sMagicProjectileTypeBolt_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076af0 is the setting "sMagicProjectileTypeBolt")
// sub_14173d4c0: installs SettingT<GameSettingCollection> vtable in global, calls vfunc+0x10 on sub_1401499e0() result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_142076af0;
extern "C" char DAT_1417e0360[];

extern "C" void sub_14173d4c0() {
  try {
    DAT_142076af0 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_142076af0);
    ((Setting*)&DAT_142076af0)->Destroy();
  } catch (...) {
    throw;
  }
}
