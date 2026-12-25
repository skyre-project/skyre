// name: Setting_fPickNumMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fba0 is the setting "fPickNumMult")
// sub_141754130: init setting global vtable, call GameSettingCollection vslot 0x10 with it, then dtor it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209fba0;

extern "C" void sub_141754130(void) {
  try {
    DAT_14209fba0 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove(&DAT_14209fba0);
    ((Setting*)&DAT_14209fba0)->Destroy();
  } catch (...) {
    throw;
  }
}
