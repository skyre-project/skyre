// name: Setting_sCrimeTypePickpocket_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b2be8 is the setting "sCrimeTypePickpocket")
// sub_14178cd30: set off_1420B2BE8 to SettingT<GameSettingCollection> vtable, dispatch vfunc+0x10 on singleton, then call sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b2be8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14178cd30(void) {
  try {
    DAT_1420b2be8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420b2be8);
    ((Setting*)&DAT_1420b2be8)->Destroy();
  } catch (...) {
    throw;
  }
}
