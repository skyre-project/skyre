// name: Setting_fArrowFakeMass_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6408 is the setting "fArrowFakeMass")
// sub_1417620a0: stores SettingT<GameSettingCollection> vtable into a global, calls singleton vcall+0x10 with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a6408;
extern "C" char DAT_1417e0360[];

extern "C" void sub_1417620a0() {
  try {
    DAT_1420a6408 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a6408);
    ((Setting*)&DAT_1420a6408)->Destroy();
  } catch (...) {
    throw;
  }
}
