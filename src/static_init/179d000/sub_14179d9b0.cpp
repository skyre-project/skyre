// name: Setting_fPathPointZDistanceAllowance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b8050 is the setting "fPathPointZDistanceAllowance")
// sub_14179d9b0: set global Setting vftable, virtual call on sub_1401499e0() result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b8050;

extern "C" void sub_14179d9b0(void) {
  try {
    DAT_1420b8050 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420b8050);
    ((Setting*)&DAT_1420b8050)->Destroy();
  } catch (...) { throw; }
}
