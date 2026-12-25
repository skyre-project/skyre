// name: Setting_fCombatRadiusMinMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4c98 is the setting "fCombatRadiusMinMult")
// sub_1417650c0: store the GameSettingCollection vftable into a global, call a virtual on the object from sub_1401499e0, then run sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420a4c98[];
extern "C" char DAT_1417e0360[];

extern "C" void sub_1417650c0() {
  try {
    *(void**)DAT_1420a4c98 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(DAT_1420a4c98);
    ((Setting*)DAT_1420a4c98)->Destroy();
  } catch (...) {
    throw;
  }
}
