// name: Setting_sCraft_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afa50 is the setting "sCraft")
// sub_14177dcb0: set DAT_1420afa50 to SettingT<GameSettingCollection> vftable, call vfunc+0x10 on singleton, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420afa50;

extern "C" void sub_14177dcb0() {
  try {
    DAT_1420afa50 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420afa50);
    ((Setting*)&DAT_1420afa50)->Destroy();
  } catch (...) {
    throw;
  }
}
