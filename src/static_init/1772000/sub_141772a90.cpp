// name: Setting_fPersuasionBaseValueMinSelect_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9048 is the setting "fPersuasionBaseValueMinSelect")
// sub_141772a90: set SettingT<GameSettingCollection> vftable global, virtual-call singleton slot +0x10, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a9048;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141772a90() {
  try {
    DAT_1420a9048 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a9048);
    ((Setting*)&DAT_1420a9048)->Destroy();
  } catch (...) {
    throw;
  }
}
