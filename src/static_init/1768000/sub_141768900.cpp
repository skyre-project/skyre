// name: Setting_fPhysicsDamage3Mass_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6af8 is the setting "fPhysicsDamage3Mass")
// sub_141768900: init DAT_1420a6af8 with SettingT<GameSettingCollection> vtable, call getter vfunc+0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a6af8;

extern "C" void sub_141768900() {
  try {
    DAT_1420a6af8 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420a6af8);
    ((Setting*)&DAT_1420a6af8)->Destroy();
  } catch (...) {
    throw;
  }
}
