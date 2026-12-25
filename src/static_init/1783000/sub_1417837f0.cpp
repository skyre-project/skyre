// name: Setting_sOn_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abe38 is the setting "sOn")
// sub_1417837f0: set static GameSetting vptr, invoke collection vfunc +0x10 with it, then tear it down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420abe38;

extern "C" void sub_1417837f0(void) {
  try {
    DAT_1420abe38 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420abe38);
    ((Setting*)&DAT_1420abe38)->Destroy();
  } catch (...) { throw; }
}
