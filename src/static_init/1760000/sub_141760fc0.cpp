// name: Setting_fCombatThreatViewCone_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3758 is the setting "fCombatThreatViewCone")
// Stores vtable into global setting slot, calls singleton vfunc+0x10 with its address, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a3758;

extern "C" void sub_141760fc0() {
  try {
    DAT_1420a3758 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_1420a3758);
    ((Setting*)&DAT_1420a3758)->Destroy();
  } catch (...) {
    throw;
  }
}
