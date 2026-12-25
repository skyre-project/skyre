// name: Setting_fDamageToArmorPercentage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a70c8 is the setting "fDamageToArmorPercentage")
// sub_141766150: store SettingT<GameSettingCollection> vftable into global, call vfunc+0x10 on singleton, then destroy the global
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a70c8;

extern "C" void sub_141766150() {
  try {
    DAT_1420a70c8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a70c8);
    ((Setting*)&DAT_1420a70c8)->Destroy();
  } catch (...) {
    throw;
  }
}
