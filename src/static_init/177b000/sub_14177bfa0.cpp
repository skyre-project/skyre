// name: Setting_sAlchemy_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b00e0 is the setting "sAlchemy")
// Sets DAT_1420b00e0 to a SettingT vtable, calls a vfunc on sub_1401499e0() result with it, then destroys it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b00e0;
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14177bfa0() {
  try {
    DAT_1420b00e0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420b00e0);
    ((Setting*)&DAT_1420b00e0)->Destroy();
  } catch (...) {
    throw;
  }
}
