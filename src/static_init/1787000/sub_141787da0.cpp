// name: Setting_sStatsPerkConfirm_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aeb98 is the setting "sStatsPerkConfirm")
// Sets the SettingT<GameSettingCollection> vftable into a global, calls vfunc+0x10 on the singleton, then tears the global down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" void* DAT_1420aeb98;
extern "C" char DAT_1417e0360[];

extern "C" void sub_141787da0(void) {
  try {
    DAT_1420aeb98 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420aeb98);
    ((Setting*)&DAT_1420aeb98)->Destroy();
  } catch (...) {
    throw;
  }
}
