// name: Setting_fHandDamageStrengthBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5bb0 is the setting "fHandDamageStrengthBase")
// sub_141767820: init SettingT<GameSettingCollection> global, register via vfunc +0x10, then destroy it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a5bb0;

extern "C" void sub_141767820() {
  try {
    DAT_1420a5bb0 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a5bb0);
    ((Setting*)&DAT_1420a5bb0)->Destroy();
  } catch (...) {
    throw;
  }
}
