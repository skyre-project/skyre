// name: Setting_fAIEngergyLevelMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fb10 is the setting "fAIEngergyLevelMult")
// sub_14174f6d0: set global vtable ptr, call getter, virtual slot +0x10 dispatch, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209fb10;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14174f6d0(void) {
  try {
    DAT_14209fb10 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_14209fb10);
    ((Setting*)&DAT_14209fb10)->Destroy();
  } catch (...) {
    throw;
  }
}
