// name: Setting_fCombatFleeAllyDistanceMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a34e8 is the setting "fCombatFleeAllyDistanceMin")
// sub_14175c4c0: static init of GameSettingCollection setting global; register via vfunc +0x10, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char desc_1417e0360[];
extern "C" void* DAT_1420a34e8;

extern "C" void sub_14175c4c0() {
  try {
    DAT_1420a34e8 = desc_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a34e8);
    ((Setting*)&DAT_1420a34e8)->Destroy();
  } catch (...) {
    throw;
  }
}
