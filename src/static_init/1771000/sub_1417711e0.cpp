// name: Setting_fMapQuestMarkerMinFadeAlpha_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9630 is the setting "fMapQuestMarkerMinFadeAlpha")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a9630;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

// Static SettingT<GameSettingCollection> init: set vtable, register via virtual +0x10, then ctor/dtor call.
extern "C" void sub_1417711e0(void) {
  try {
    DAT_1420a9630 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a9630);
    ((Setting*)&DAT_1420a9630)->Destroy();
  } catch (...) {
    throw;
  }
}
