// name: Setting_fBloodSplatterFlareOffsetScale_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6d80 is the setting "fBloodSplatterFlareOffsetScale")
// sub_141762c80: init SettingT<GameSettingCollection> global vtable, register via singleton vfunc +0x10, then call sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a6d80;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141762c80(void) {
  try {
    DAT_1420a6d80 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a6d80);
    ((Setting*)&DAT_1420a6d80)->Destroy();
  } catch (...) {
    throw;
  }
}
