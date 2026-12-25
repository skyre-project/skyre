// name: Setting_sBloodSplatterFlare01Filename_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6e10 is the setting "sBloodSplatterFlare01Filename")
// sub_14176d9f0: set global vtable ptr, call vfunc+0x10 on sub_1401499e0() result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a6e10;
extern "C" char DAT_1417e0360[];

extern "C" void sub_14176d9f0(void) {
  try {
    DAT_1420a6e10 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a6e10);
    ((Setting*)&DAT_1420a6e10)->Destroy();
  } catch (...) {
    throw;
  }
}
