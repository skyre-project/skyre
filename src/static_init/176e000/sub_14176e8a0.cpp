// name: Setting_fClothingJewelryScale_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a85e0 is the setting "fClothingJewelryScale")
// sub_14176e8a0: stores vftable 0x1417e0360 into global, calls getter, virtual slot +0x10 on result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a85e0;

extern "C" void sub_14176e8a0(void) {
  try {
    DAT_1420a85e0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a85e0);
    ((Setting*)&DAT_1420a85e0)->Destroy();
  } catch (...) {
    throw;
  }
}
