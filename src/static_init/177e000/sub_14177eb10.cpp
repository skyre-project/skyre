// name: Setting_sEffectsListDisplayMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aefa0 is the setting "sEffectsListDisplayMin")
// sub_14177eb10: init static SettingT<GameSettingCollection> global and dispatch via singleton vtable slot 0x10, then call sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* DAT_1420aefa0;
extern "C" char vtbl_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14177eb10(void) {
  try {
    DAT_1420aefa0 = vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420aefa0);
    ((Setting*)&DAT_1420aefa0)->Destroy();
  } catch (...) {
    throw;
  }
}
