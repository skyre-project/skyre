// name: Setting_fPersuasionBaseValueMinDispostion_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a84a8 is the setting "fPersuasionBaseValueMinDispostion")
// sub_141772a40: set global vtable ptr, dispatch via vfunc +0x10 on sub_1401499e0() result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a84a8;
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141772a40() {
  try {
    DAT_1420a84a8 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a84a8);
    ((Setting*)&DAT_1420a84a8)->Destroy();
  } catch (...) {
    throw;
  }
}
