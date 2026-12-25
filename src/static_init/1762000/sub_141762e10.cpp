// name: Setting_fBloodSplatterMinOpacity2_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6d38 is the setting "fBloodSplatterMinOpacity2")
// sub_141762e10: init GameSettingCollection setting object at DAT_1420a6d38, notify via vcall, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a6d38;

extern "C" void sub_141762e10(void) {
  try {
    DAT_1420a6d38 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a6d38);
    ((Setting*)&DAT_1420a6d38)->Destroy();
  } catch (...) {
    throw;
  }
}
