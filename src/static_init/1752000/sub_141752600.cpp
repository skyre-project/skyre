// name: Setting_fDrinkRepeatRate_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f270 is the setting "fDrinkRepeatRate")
// sub_141752600: init global GameSettingCollection setting (vftable store), register via vcall +0x10, then sub_140fc2320 cleanup.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209f270;

extern "C" void sub_141752600(void) {
  try {
    DAT_14209f270 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove(&DAT_14209f270);
    ((Setting*)&DAT_14209f270)->Destroy();
  } catch (...) {
    throw;
  }
}
