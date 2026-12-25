// name: Setting_fBleedoutMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a13d0 is the setting "fBleedoutMin")
// sub_141751520: stores SettingT<GameSettingCollection> vftable into a global setting, calls a virtual on the singleton with it, then runs the setting dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a13d0;

extern "C" void sub_141751520() {
  try {
    DAT_1420a13d0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a13d0);
    ((Setting*)&DAT_1420a13d0)->Destroy();
  } catch (...) {
    throw;
  }
}
