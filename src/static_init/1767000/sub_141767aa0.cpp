// name: Setting_fIronSightsDOFSwitchSeconds_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5370 is the setting "fIronSightsDOFSwitchSeconds")
// sub_141767aa0: set DAT_1420a5370 vtable, notify GameSettingCollection vfunc+0x10, then sub_140fc2320 on it
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a5370;

extern "C" void sub_141767aa0(void) {
  try {
    DAT_1420a5370 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a5370);
    ((Setting*)&DAT_1420a5370)->Destroy();
  } catch (...) {
    throw;
  }
}
