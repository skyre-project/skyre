// name: Setting_sChooseSoulGem_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad530 is the setting "sChooseSoulGem")
// sub_14177d3f0: set global vtable slot, vcall singleton+0x10 with &global, then call sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ad530;
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14177d3f0() {
  try {
    DAT_1420ad530 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove(&DAT_1420ad530);
    ((Setting*)&DAT_1420ad530)->Destroy();
  } catch (...) {
    throw;
  }
}
