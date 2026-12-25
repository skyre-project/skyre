// name: Setting_fStaggerBlockBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a60c0 is the setting "fStaggerBlockBase")
// sub_141769990: store SettingT<GameSettingCollection> vftable into global, vcall via sub_1401499e0 result, then finalize the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a60c0;

extern "C" void sub_141769990() {
  DAT_1420a60c0 = SettingT_GameSettingCollection_vftable;
  try {
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a60c0);
    ((Setting*)&DAT_1420a60c0)->Destroy();
  } catch (...) {
    throw;
  }
}
