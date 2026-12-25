// name: Setting_iXPLevelHackComputerHard_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b2688 is the setting "iXPLevelHackComputerHard")
// Stores SettingT<GameSettingCollection> vftable into global, calls singleton's vslot 0x10 with it, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b2688;

extern "C" void sub_14178bcf0(void) {
  try {
    DAT_1420b2688 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420b2688);
    ((Setting*)&DAT_1420b2688)->Destroy();
  } catch (...) {
    throw;
  }
}
