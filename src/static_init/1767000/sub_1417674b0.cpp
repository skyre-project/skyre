// name: Setting_fGunSpreadIronSightsMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7788 is the setting "fGunSpreadIronSightsMult")
// sub_1417674b0: installs vtable into DAT_1420a7788, calls sub_1401499e0()->vfn[0x10](obj,&DAT_1420a7788), then sub_140fc2320(&DAT_1420a7788).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a7788;
extern "C" char DAT_1417e0360[];

extern "C" void sub_1417674b0() {
  try {
    DAT_1420a7788 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a7788);
    ((Setting*)&DAT_1420a7788)->Destroy();
  } catch (...) {
    throw;
  }
}
