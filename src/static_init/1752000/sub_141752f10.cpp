// name: Setting_fFollowMatchSpeedZoneWidth_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0d88 is the setting "fFollowMatchSpeedZoneWidth")
// Stores SettingT<GameSettingCollection> vtable into global, calls vfunc+0x10 on singleton, then runs sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a0d88;

extern "C" void sub_141752f10() {
  try {
    DAT_1420a0d88 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a0d88);
    ((Setting*)&DAT_1420a0d88)->Destroy();
  } catch (...) {
    throw;
  }
}
