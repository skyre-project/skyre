// name: Setting_fCombatMagicDisarmDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2df8 is the setting "fCombatMagicDisarmDistance")
// sub_14175ddc0: store SettingT<GameSettingCollection> vtable into global, register it via callee vfunc, then finalize.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a2df8;
extern "C" char DAT_1417e0360[];

extern "C" void sub_14175ddc0(void) {
  try {
    DAT_1420a2df8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a2df8);
    ((Setting*)&DAT_1420a2df8)->Destroy();
  } catch (...) {
    throw;
  }
}
