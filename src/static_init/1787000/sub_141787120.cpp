// name: Setting_sSelectItemToRepair_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac870 is the setting "sSelectItemToRepair")
// sub_141787120: init SettingT<GameSettingCollection> global, dispatch vfunc +0x10, then finalize via sub_140fc2320
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* DAT_1420ac870;
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141787120() {
  try {
    DAT_1420ac870 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ac870);
    ((Setting*)&DAT_1420ac870)->Destroy();
  } catch (...) {
    throw;
  }
}
