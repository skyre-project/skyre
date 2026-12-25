// name: Setting_sHealthDataPrefixWeap4_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142077500 is the setting "sHealthDataPrefixWeap4")
// sub_14173e5a0: stores vtable into DAT_142077500, calls getter, vcall slot +0x10 with &DAT_142077500, then sub_140fc2320(&DAT_142077500).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_142077500;

extern "C" void sub_14173e5a0() {
  try {
    DAT_142077500 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_142077500);
    ((Setting*)&DAT_142077500)->Destroy();
  } catch (...) {
    throw;
  }
}
