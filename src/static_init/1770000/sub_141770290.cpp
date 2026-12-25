// name: Setting_fGrabMaxWeightRunning_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9558 is the setting "fGrabMaxWeightRunning")
// sub_141770290: store SettingT vtable into global, register it via singleton vfunc+0x10, then call sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a9558;

extern "C" void sub_141770290() {
  try {
    DAT_1420a9558 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a9558);
    ((Setting*)&DAT_1420a9558)->Destroy();
  } catch (...) {
    throw;
  }
}
