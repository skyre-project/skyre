// name: Setting_sSexMalePossessive_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae9a0 is the setting "sSexMalePossessive")
// sub_1417873a0: init global SettingT<GameSettingCollection> vptr, call vfunc+0x10 on sub_1401499e0() result, then teardown.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420ae9a0[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417873a0(void) {
  try {
    *(void**)DAT_1420ae9a0 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(DAT_1420ae9a0);
    ((Setting*)DAT_1420ae9a0)->Destroy();
  } catch (...) {
    throw;
  }
}
