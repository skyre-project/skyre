// name: Setting_fCombatStrafeDistanceMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1fa0 is the setting "fCombatStrafeDistanceMin")
// sub_141760930: init DAT_1420a1fa0 to a vtable, call virtual +0x10 on sub_1401499e0() result, then sub_140fc2320(&DAT_1420a1fa0).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a1fa0;
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141760930() {
  try {
    DAT_1420a1fa0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a1fa0);
    ((Setting*)&DAT_1420a1fa0)->Destroy();
  } catch (...) {
    throw;
  }
}
