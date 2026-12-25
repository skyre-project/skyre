// name: Setting_fAIMeleeArmorMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4380 is the setting "fAIMeleeArmorMult")
// Init GameSettingCollection setting global: set vtbl, vcall collection+0x10 with it, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a4380;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417619c0() {
  try {
    DAT_1420a4380 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a4380);
    ((Setting*)&DAT_1420a4380)->Destroy();
  } catch (...) {
    throw;
  }
}
