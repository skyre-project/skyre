// name: Setting_fTrackJustAcquiredDuration_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0490 is the setting "fTrackJustAcquiredDuration")
// Stores a SettingT<GameSettingCollection> vtable into a global, calls the virtual at +0x10 on the singleton with it, then tears it down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b0490;
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141789b70() {
  try {
    DAT_1420b0490 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420b0490);
    ((Setting*)&DAT_1420b0490)->Destroy();
  } catch (...) {
    throw;
  }
}
