// name: Setting_fCombatMagicParalyzeDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2f90 is the setting "fCombatMagicParalyzeDistance")
// sub_14175e0e0: stores SettingT<GameSettingCollection> vftable into a global, registers it via vfunc +0x10, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a2f90;

extern "C" void sub_14175e0e0() {
  try {
    DAT_1420a2f90 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a2f90);
    ((Setting*)&DAT_1420a2f90)->Destroy();
  } catch (...) {
    throw;
  }
}
