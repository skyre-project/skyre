// name: Setting_sTimePM_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a180 is the setting "sTimePM")
// sub_141744d80: installs SettingT<GameSettingCollection> vtable in a global, calls getter, vcall +0x10, then cleanup.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" void* DAT_14207a180;
extern "C" char DAT_1417e0360[];

extern "C" void sub_141744d80(void) {
  try {
    DAT_14207a180 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_14207a180);
    ((Setting*)&DAT_14207a180)->Destroy();
  } catch (...) {
    throw;
  }
}
