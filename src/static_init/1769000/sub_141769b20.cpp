// name: Setting_fStaggerMassOffsetBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7e90 is the setting "fStaggerMassOffsetBase")
// sub_141769b20: init static SettingT<GameSettingCollection> global, register via singleton vcall, then dtor
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1420a7e90[];
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141769b20() {
  try {
    *(char**)DAT_1420a7e90 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(DAT_1420a7e90);
    ((Setting*)DAT_1420a7e90)->Destroy();
  } catch (...) {
    throw;
  }
}
