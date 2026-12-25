// name: Setting_fUnarmedDamageMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a78a8 is the setting "fUnarmedDamageMult")
// sub_14176a110: stores SettingT vtable into DAT_1420a78a8, calls getter and vfunc+0x10 with it, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a78a8;

extern "C" void sub_14176a110() {
  try {
    DAT_1420a78a8 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a78a8);
    ((Setting*)&DAT_1420a78a8)->Destroy();
  } catch (...) {
    throw;
  }
}
