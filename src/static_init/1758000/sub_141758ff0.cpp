// name: Setting_fCombatAreaStandardAttackedRadius_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4190 is the setting "fCombatAreaStandardAttackedRadius")
// sub_141758ff0: set global setting vtable, virtual-call on sub_1401499e0() result with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a4190;
extern "C" char DAT_1417e0360[];

extern "C" void sub_141758ff0() {
  try {
    DAT_1420a4190 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_1420a4190);
    ((Setting*)&DAT_1420a4190)->Destroy();
  } catch (...) {
    throw;
  }
}
