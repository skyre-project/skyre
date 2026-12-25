// name: Setting_fStaggerMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7cc8 is the setting "fStaggerMin")
// sub_141769c10: set global vftable ptr, call vslot+0x10 on sub_1401499e0() result with &global, then sub_140fc2320(&global)
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a7cc8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141769c10(void) {
  try {
    DAT_1420a7cc8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a7cc8);
    ((Setting*)&DAT_1420a7cc8)->Destroy();
  } catch (...) {
    throw;
  }
}
