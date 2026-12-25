// name: Setting_sXSensitivity_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae340 is the setting "sXSensitivity")
// sub_141788e80: store SettingT vtable into global, call getter, dispatch slot +0x10 with the global, then call release on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420ae340;
extern "C" char DAT_1417e0360[];

extern "C" void sub_141788e80(void) {
  try {
    DAT_1420ae340 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove(&DAT_1420ae340);
    ((Setting*)&DAT_1420ae340)->Destroy();
  } catch (...) {
    throw;
  }
}
