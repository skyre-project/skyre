// name: Setting_fSunYExtreme_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209e970 is the setting "fSunYExtreme")
// sub_14174f080: init static SettingT<GameSettingCollection> global and register via vslot 0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209e970;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14174f080() {
  try {
    DAT_14209e970 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_14209e970);
    ((Setting*)&DAT_14209e970)->Destroy();
  } catch (...) {
    throw;
  }
}
