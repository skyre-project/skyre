// name: Setting_fAttributeClassPrimaryBonus_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ca30 is the setting "fAttributeClassPrimaryBonus")
// sub_14174bb60: installs SettingT<GameSettingCollection> vtable into global, registers it with the settings collection, then tears it down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_14209ca30;
extern "C" char DAT_1417e0360[];

extern "C" void sub_14174bb60(void) {
  try {
    DAT_14209ca30 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_14209ca30);
    ((Setting*)&DAT_14209ca30)->Destroy();
  } catch (...) {
    throw;
  }
}
