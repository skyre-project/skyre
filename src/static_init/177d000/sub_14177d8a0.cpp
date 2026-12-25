// name: Setting_sConfirmSave_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae418 is the setting "sConfirmSave")
// sub_14177d8a0: stores vtable into global DAT_1420ae418, calls getter + vslot+0x10 with it, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ae418;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14177d8a0() {
  try {
    DAT_1420ae418 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_1420ae418);
    ((Setting*)&DAT_1420ae418)->Destroy();
  } catch (...) {
    throw;
  }
}
