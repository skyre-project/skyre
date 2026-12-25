// name: Setting_sDefaultPlayerName_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae4a8 is the setting "sDefaultPlayerName")
// sub_14177e110: static init thunk for SettingT<GameSettingCollection> global; registers vtable, calls getter, vfunc+0x10, then dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ae4a8;

extern "C" void sub_14177e110() {
  try {
    DAT_1420ae4a8 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420ae4a8);
    ((Setting*)&DAT_1420ae4a8)->Destroy();
  } catch (...) {
    throw;
  }
}
