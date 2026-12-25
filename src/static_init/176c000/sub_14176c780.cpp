// name: Setting_fWeaponConditionSpread6_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5b08 is the setting "fWeaponConditionSpread6")
// Static-init thunk: sets the GameSettingCollection setting global's vtable, registers it via a virtual call and sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1420a5b08[];
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14176c780() {
  try {
    *(void**)DAT_1420a5b08 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420a5b08);
    ((Setting*)DAT_1420a5b08)->Destroy();
  } catch (...) {
    throw;
  }
}
