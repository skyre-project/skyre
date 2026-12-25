// name: Setting_fWeaponConditionSpread8_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5b38 is the setting "fWeaponConditionSpread8")
// sub_14176c820: init global GameSettingCollection setting vtable, virtual-dispatch on singleton, then finalize setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a5b38;

extern "C" void sub_14176c820(void) {
  try {
    DAT_1420a5b38 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a5b38);
    ((Setting*)&DAT_1420a5b38)->Destroy();
  } catch (...) {
    throw;
  }
}
