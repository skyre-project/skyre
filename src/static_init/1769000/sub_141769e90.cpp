// name: Setting_fStaminaBlockBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7ba8 is the setting "fStaminaBlockBase")
// sub_141769e90: set global settings vtable ptr, dispatch via returned object's vslot 0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a7ba8;
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141769e90(void) {
  try {
    DAT_1420a7ba8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a7ba8);
    ((Setting*)&DAT_1420a7ba8)->Destroy();
  } catch (...) {
    throw;
  }
}
