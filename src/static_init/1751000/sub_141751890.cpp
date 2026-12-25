// name: Setting_fBumpReactionSmallDelayTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0f20 is the setting "fBumpReactionSmallDelayTime")
// sub_141751890: stores SettingT<GameSettingCollection> vtable into DAT_1420a0f20, then dispatches through the getter's object and finalizes the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a0f20;
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141751890() {
  try {
    DAT_1420a0f20 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a0f20);
    ((Setting*)&DAT_1420a0f20)->Destroy();
  } catch (...) {
    throw;
  }
}
