// name: Setting_sRead_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aed48 is the setting "sRead")
// Stores SettingT<GameSettingCollection> vftable into global, calls getter + vslot 0x10 dispatch, then sub_140fc2320 on global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aed48;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141785d70(void) {
  try {
    DAT_1420aed48 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420aed48);
    ((Setting*)&DAT_1420aed48)->Destroy();
  } catch (...) {
    throw;
  }
}
