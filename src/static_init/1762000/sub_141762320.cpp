// name: Setting_fArrowMinSpeedForTrails_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7488 is the setting "fArrowMinSpeedForTrails")
// sub_141762320: static-init thunk for the GameSettingCollection SettingT global (vtable store, register, finalise).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a7488;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141762320() {
  try {
    DAT_1420a7488 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a7488);
    ((Setting*)&DAT_1420a7488)->Destroy();
  } catch (...) {
    throw;
  }
}
