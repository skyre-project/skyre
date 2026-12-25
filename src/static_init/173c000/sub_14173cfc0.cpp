// name: Setting_sMagicCastInsufficientItemCharge_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076d78 is the setting "sMagicCastInsufficientItemCharge")
// sub_14173cfc0: install SettingT<GameSettingCollection> vptr at global, call getter's vfunc +0x10, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_142076d78[];
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14173cfc0(void) {
  try {
    *(void**)DAT_142076d78 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove((void*)DAT_142076d78);
    ((Setting*)DAT_142076d78)->Destroy();
  } catch (...) {
    throw;
  }
}
