// name: Setting_sVDSGPlate_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420adde8 is the setting "sVDSGPlate")
// sub_141788890: store SettingT<GameSettingCollection> vftable into global, virtual call on sub_1401499e0() result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420adde8;

extern "C" void sub_141788890() {
  try {
    DAT_1420adde8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420adde8);
    ((Setting*)&DAT_1420adde8)->Destroy();
  } catch (...) {
    throw;
  }
}
