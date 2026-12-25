// name: Setting_sCantRepairPastMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af288 is the setting "sCantRepairPastMax")
// sub_14177d0d0: stores SettingT<GameSettingCollection> vftable into global, calls getter and vfunc+0x10 with its address, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420af288;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14177d0d0(void) {
  try {
    DAT_1420af288 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420af288);
    ((Setting*)&DAT_1420af288)->Destroy();
  } catch (...) {
    throw;
  }
}
