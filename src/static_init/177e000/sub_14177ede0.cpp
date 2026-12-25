// name: Setting_sEnchantDeconstructMenuDescription_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afff0 is the setting "sEnchantDeconstructMenuDescription")
// sub_14177ede0: set DAT_1420afff0 to SettingT<GameSettingCollection> vtable, dispatch via sub_1401499e0 vfunc+0x10, then release.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420afff0;

extern "C" void sub_14177ede0(void) {
  try {
    DAT_1420afff0 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420afff0);
    ((Setting*)&DAT_1420afff0)->Destroy();
  } catch (...) {
    throw;
  }
}
