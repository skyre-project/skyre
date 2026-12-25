// name: Setting_fCombatGuardRadiusMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4bd8 is the setting "fCombatGuardRadiusMult")
// sub_141764620: stores SettingT<GameSettingCollection> vtable into global, calls factory, virtual-dispatches with the global's address, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a4bd8;

extern "C" void sub_141764620() {
  try {
    DAT_1420a4bd8 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420a4bd8);
    ((Setting*)&DAT_1420a4bd8)->Destroy();
  } catch (...) {
    throw;
  }
}
