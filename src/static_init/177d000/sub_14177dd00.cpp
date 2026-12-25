// name: Setting_sCreate_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afa98 is the setting "sCreate")
// sub_14177dd00: set global vtable ptr, virtual-dispatch on singleton, then teardown call
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420afa98;

extern "C" void sub_14177dd00() {
  try {
    DAT_1420afa98 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove((void*)&DAT_1420afa98);
    ((Setting*)&DAT_1420afa98)->Destroy();
  } catch (...) {
    throw;
  }
}
