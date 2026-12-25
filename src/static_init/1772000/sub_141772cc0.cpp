// name: Setting_fPersuasionMinPercentCircle_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8478 is the setting "fPersuasionMinPercentCircle")
// Stores SettingT<GameSettingCollection> vtable into global, virtual-dispatches on sub_1401499e0() result, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a8478;
extern "C" char DAT_1417e0360[];

extern "C" void sub_141772cc0() {
  try {
    DAT_1420a8478 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove(&DAT_1420a8478);
    ((Setting*)&DAT_1420a8478)->Destroy();
  } catch (...) {
    throw;
  }
}
