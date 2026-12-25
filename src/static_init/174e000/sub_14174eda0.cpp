// name: Setting_fStarsRotateYAxis_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209e898 is the setting "fStarsRotateYAxis")
// sub_14174eda0: init static SettingT<GameSettingCollection> global, register via virtual slot 0x10, then call sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209e898;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14174eda0() {
  try {
    DAT_14209e898 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&DAT_14209e898);
    ((Setting*)&DAT_14209e898)->Destroy();
  } catch (...) {
    throw;
  }
}
