// name: Setting_fSweetSpotVeryHard_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa860 is the setting "fSweetSpotVeryHard")
// sub_141774750: init DAT_1420aa860 to SettingT vftable, call vfunc+0x10 on GameSettingCollection singleton, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" void* DAT_1420aa860;
extern "C" char vtbl_1417e0360[];

extern "C" void sub_141774750() {
  try {
    Setting_fSweetSpotVeryHard = vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&Setting_fSweetSpotVeryHard);
    ((Setting*)&Setting_fSweetSpotVeryHard)->Destroy();
  } catch (...) {
    throw;
  }
}
