// name: Setting_fGunSpreadRunBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7800 is the setting "fGunSpreadRunBase")
// sub_1417675a0: init static SettingT<GameSettingCollection> global, call vfunc+0x10 on singleton, then dtor it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a7800;

extern "C" void sub_1417675a0() {
  try {
    DAT_1420a7800 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a7800);
    ((Setting*)&DAT_1420a7800)->Destroy();
  } catch (...) {
    throw;
  }
}
