// name: Setting_fCreditsScrollSpeed_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af270 is the setting "fCreditsScrollSpeed")
// sub_14177a4c0: stores SettingT<GameSettingCollection> vftable into global, calls virtual +0x10 on sub_1401499e0() result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420af270;

extern "C" void sub_14177a4c0(void) {
  try {
    DAT_1420af270 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420af270);
    ((Setting*)&DAT_1420af270)->Destroy();
  } catch (...) {
    throw;
  }
}
