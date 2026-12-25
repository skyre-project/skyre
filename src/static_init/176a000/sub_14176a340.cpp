// name: Setting_fVATSCamTransRBStrengthCap_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a55e0 is the setting "fVATSCamTransRBStrengthCap")
// sub_14176a340: init static SettingT<GameSettingCollection> vptr global, call getter + vfunc +0x10, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a55e0;

extern "C" void sub_14176a340(void) {
  try {
    DAT_1420a55e0 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a55e0);
    ((Setting*)&DAT_1420a55e0)->Destroy();
  } catch (...) {
    throw;
  }
}
