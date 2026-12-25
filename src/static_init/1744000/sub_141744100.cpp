// name: Setting_sDayTuesday_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a378 is the setting "sDayTuesday")
// sub_141744100: store SettingT<GameSettingCollection> vftable into global, call factory, vcall +0x10 with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14207a378;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141744100() {
  try {
    DAT_14207a378 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_14207a378);
    ((Setting*)&DAT_14207a378)->Destroy();
  } catch (...) {
    throw;
  }
}
