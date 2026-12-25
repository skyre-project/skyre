// name: Setting_fAttributeClassSecondaryBonus_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ca48 is the setting "fAttributeClassSecondaryBonus")
// sub_14174bbb0: set global vtable ptr, vcall via sub_1401499e0 result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209ca48;

extern "C" void sub_14174bbb0(void) {
  try {
    DAT_14209ca48 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_14209ca48);
    ((Setting*)&DAT_14209ca48)->Destroy();
  } catch (...) {
    throw;
  }
}
