// name: Setting_iTrainingMasterCost_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa338 is the setting "iTrainingMasterCost")
// sub_141776be0: stores SettingT<GameSettingCollection> vftable into a global, calls vfunc+0x10 on sub_1401499e0() result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aa338;

extern "C" void sub_141776be0() {
  try {
    DAT_1420aa338 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove(&DAT_1420aa338);
    ((Setting*)&DAT_1420aa338)->Destroy();
  } catch (...) {
    throw;
  }
}
