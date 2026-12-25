// name: Setting_sQuickSaving_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac480 is the setting "sQuickSaving")
// sub_1417846a0: init global SettingT vtable ptr, virtual dispatch on sub_1401499e0 result, then sub_140fc2320(&global)
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ac480;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417846a0() {
  try {
    DAT_1420ac480 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ac480);
    ((Setting*)&DAT_1420ac480)->Destroy();
  } catch (...) {
    throw;
  }
}
