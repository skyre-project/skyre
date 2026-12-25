// name: Setting_fCombatCoverMaxRangeMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4a88 is the setting "fCombatCoverMaxRangeMult")
// Stores SettingT vtable into DAT_1420a4a88, calls getter and vfunc+0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a4a88;

extern "C" void sub_1417634f0(void) {
  try {
    DAT_1420a4a88 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a4a88);
    ((Setting*)&DAT_1420a4a88)->Destroy();
  } catch (...) {
    throw;
  }
}
