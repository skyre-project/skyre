// name: Setting_sFullHealth_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ace28 is the setting "sFullHealth")
// sub_14177f6a0: installs vtable into DAT_1420ace28, invokes singleton slot+0x10 with it, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ace28;

extern "C" void sub_14177f6a0() {
  try {
    DAT_1420ace28 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove((void*)&DAT_1420ace28);
    ((Setting*)&DAT_1420ace28)->Destroy();
  } catch (...) {
    throw;
  }
}
