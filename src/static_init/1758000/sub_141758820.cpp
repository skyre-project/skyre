// name: Setting_fCombatAdvanceLastDamagedThreshold_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1cb8 is the setting "fCombatAdvanceLastDamagedThreshold")
// sub_141758820: stamp SettingT<GameSettingCollection> vftable into global, call vslot+0x10 on singleton, then tear the global down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a1cb8;

extern "C" void sub_141758820() {
  try {
    DAT_1420a1cb8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a1cb8);
    ((Setting*)&DAT_1420a1cb8)->Destroy();
  } catch (...) {
    throw;
  }
}
