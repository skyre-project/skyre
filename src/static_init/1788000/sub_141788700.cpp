// name: Setting_sUse_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aed90 is the setting "sUse")
// sub_141788700: init global SettingT<GameSettingCollection> vptr, register via vfunc +0x10, then sub_140fc2320
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aed90;

extern "C" void sub_141788700() {
  try {
    DAT_1420aed90 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420aed90);
    ((Setting*)&DAT_1420aed90)->Destroy();
  } catch (...) {
    throw;
  }
}
