// name: Setting_fSandboxMealDurationMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0a88 is the setting "fSandboxMealDurationMax")
// sub_1417553f0: init global settings vtable slot, call vfunc+0x10 on sub_1401499e0() result, then sub_140fc2320(&global)
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" void* DAT_1420a0a88;
extern "C" char DAT_1417e0360[];

extern "C" void sub_1417553f0(void) {
  try {
    DAT_1420a0a88 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a0a88);
    ((Setting*)&DAT_1420a0a88)->Destroy();
  } catch (...) {
    throw;
  }
}
