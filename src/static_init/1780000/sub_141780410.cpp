// name: Setting_sHarvest_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aece8 is the setting "sHarvest")
// sub_141780410: init global SettingT<GameSettingCollection> vptr, register via collection vfunc+0x10, then sub_140fc2320 cleanup.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aece8;

extern "C" void sub_141780410() {
  try {
    DAT_1420aece8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420aece8);
    ((Setting*)&DAT_1420aece8)->Destroy();
  } catch (...) {
    throw;
  }
}
