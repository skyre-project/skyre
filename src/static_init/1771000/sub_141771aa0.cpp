// name: Setting_fPartialPickEasy_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa8c0 is the setting "fPartialPickEasy")
// sub_141771aa0: stores SettingT vftable into global, calls vfunc+0x10 on sub_1401499e0() result, then destroys global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420aa8c0[];

extern "C" void sub_141771aa0() {
  try {
    *(void**)Setting_fPartialPickEasy = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)Setting_fPartialPickEasy);
    ((Setting*)Setting_fPartialPickEasy)->Destroy();
  } catch (...) {
    throw;
  }
}
