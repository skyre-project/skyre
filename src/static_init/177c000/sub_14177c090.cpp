// name: Setting_sAllegiance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad320 is the setting "sAllegiance")
// sub_14177c090: static init of GameSettingCollection-based Setting global at 0x1420ad320
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420ad320;
extern "C" char DAT_1417e0360[];

extern "C" void sub_14177c090(void) {
  try {
    DAT_1420ad320 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ad320);
    ((Setting*)&DAT_1420ad320)->Destroy();
  } catch (...) {
    throw;
  }
}
