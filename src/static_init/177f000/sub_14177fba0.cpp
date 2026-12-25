// name: Setting_sGlass_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afb88 is the setting "sGlass")
// sub_14177fba0: installs SettingT<GameSettingCollection> vftable in global, calls GameSettingCollection vslot 0x10 with it, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420afb88;

extern "C" void sub_14177fba0() {
  try {
    DAT_1420afb88 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420afb88);
    ((Setting*)&DAT_1420afb88)->Destroy();
  } catch (...) {
    throw;
  }
}
