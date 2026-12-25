// name: Setting_fCombatInTheWayTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6948 is the setting "fCombatInTheWayTimer")
// sub_1417646c0: set global vtable slot, virtual call on sub_1401499e0() result, then sub_140fc2320 on the slot.
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void Setting_dtor_c2320(void* self);  // 140fc2320
extern "C" void* DAT_1420a6948;
extern "C" char DAT_1417e0360[];

extern "C" void sub_1417646c0(void) {
  try {
    DAT_1420a6948 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_1420a6948);
    Setting_dtor_c2320(&DAT_1420a6948);
  } catch (...) {
    throw;
  }
}
