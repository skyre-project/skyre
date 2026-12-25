// name: Setting_fFleeIsSafeTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a04d0 is the setting "fFleeIsSafeTimer")
// sub_141752dd0: set DAT_1420a04d0 to a vftable, virtual-call +0x10 on sub_1401499e0() result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a04d0;
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141752dd0(void) {
  try {
    DAT_1420a04d0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a04d0);
    ((Setting*)&DAT_1420a04d0)->Destroy();
  } catch (...) {
    throw;
  }
}
