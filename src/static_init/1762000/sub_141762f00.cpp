// name: Setting_fBloodSplatterOpacityChance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6d68 is the setting "fBloodSplatterOpacityChance")
// sub_141762f00: stores a vtable into DAT_1420a6d68, calls a virtual method on sub_1401499e0's result, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a6d68;

extern "C" void sub_141762f00(void) {
  try {
    DAT_1420a6d68 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_1420a6d68);
    ((Setting*)&DAT_1420a6d68)->Destroy();
  } catch (...) {
    throw;
  }
}
