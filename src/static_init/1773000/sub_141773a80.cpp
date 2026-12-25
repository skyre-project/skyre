// name: Setting_fSayOncePerDayInfoTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa170 is the setting "fSayOncePerDayInfoTimer")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aa170;
extern "C" void* sub_141773a80_unused_guard;
extern "C" void sub_141773a80(void) {
  try {
    DAT_1420aa170 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420aa170);
    ((Setting*)&DAT_1420aa170)->Destroy();
  } catch (...) {
    throw;
  }
}
