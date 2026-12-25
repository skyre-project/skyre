// name: Setting_fAIMeleeWeaponMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4368 is the setting "fAIMeleeWeaponMult")
// sub_141761a60: store SettingT<GameSettingCollection> vtable into global, virtual-dispatch on singleton, then finalize.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a4368;

extern "C" void sub_141761a60(void)
{
  try {
    DAT_1420a4368 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a4368);
    ((Setting*)&DAT_1420a4368)->Destroy();
  } catch (...) {
    throw;
  }
}
