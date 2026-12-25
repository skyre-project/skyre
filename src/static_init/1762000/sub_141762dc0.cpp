// name: Setting_fBloodSplatterMaxSize_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6cf0 is the setting "fBloodSplatterMaxSize")
// sub_141762dc0: init DAT_1420a6cf0 with SettingT vtable, dispatch via getter's vtable slot +0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a6cf0;

extern "C" void sub_141762dc0() {
  try {
    DAT_1420a6cf0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a6cf0);
    ((Setting*)&DAT_1420a6cf0)->Destroy();
  } catch (...) {
    throw;
  }
}
