// name: Setting_iXPLevelHackComputerAverage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b2670 is the setting "iXPLevelHackComputerAverage")
// Stores a vftable pointer into a global, calls a getter, dispatches vslot 0x10 on the result, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b2670;

extern "C" void sub_14178bc50() {
  try {
    DAT_1420b2670 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420b2670);
    ((Setting*)&DAT_1420b2670)->Destroy();
  } catch (...) {
    throw;
  }
}
