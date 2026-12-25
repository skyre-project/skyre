// name: Setting_fGunSpreadRunMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7818 is the setting "fGunSpreadRunMult")
// sub_1417675f0: set DAT_1420a7818 to vtable 0x1417e0360, virtual-call sub_1401499e0() result with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a7818;

extern "C" void sub_1417675f0(void) {
  try {
    DAT_1420a7818 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a7818);
    ((Setting*)&DAT_1420a7818)->Destroy();
  } catch (...) {
    throw;
  }
}
