// name: Setting_sRSMFacialHairColorPresets_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420adf50 is the setting "sRSMFacialHairColorPresets")
// sub_141785190: init static SettingT<GameSettingCollection> vtable global, call getter + virtual slot 0x10, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420adf50;
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141785190(void) {
  try {
    DAT_1420adf50 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420adf50);
    ((Setting*)&DAT_1420adf50)->Destroy();
  } catch (...) {
    throw;
  }
}
