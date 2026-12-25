// name: Setting_iCrimeGoldTrespass_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8d78 is the setting "iCrimeGoldTrespass")
// sub_141775c40: store SettingT vtable into DAT_1420a8d78, call collection vfunc+0x10 with it, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1420a8d78[];
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141775c40() {
  try {
    *(void**)DAT_1420a8d78 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420a8d78);
    ((Setting*)DAT_1420a8d78)->Destroy();
  } catch (...) {
    throw;
  }
}
