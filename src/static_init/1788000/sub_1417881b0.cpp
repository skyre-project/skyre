// name: Setting_sTESVDLC2FlyingMountLandingMessage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af540 is the setting "sTESVDLC2FlyingMountLandingMessage")
// sub_1417881b0: set global SettingT<GameSettingCollection> vptr, call singleton vfunc+0x10 with it, then call sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1420af540[];
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417881b0() {
  try {
    *(void**)DAT_1420af540 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420af540);
    ((Setting*)DAT_1420af540)->Destroy();
  } catch (...) {
    throw;
  }
}
