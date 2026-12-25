// name: Setting_fTargetMovedRepathLengthLow_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4980 is the setting "fTargetMovedRepathLengthLow")
// Static-init thunk: store SettingT<GameSettingCollection> vftable into global, register via vcall +0x10, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a4980;

extern "C" void sub_14176a070(void) {
  try {
    DAT_1420a4980 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove(&DAT_1420a4980);
    ((Setting*)&DAT_1420a4980)->Destroy();
  } catch (...) {
    throw;
  }
}
