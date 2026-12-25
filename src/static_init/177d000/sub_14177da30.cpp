// name: Setting_sConstructibleMenuDescription_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afa80 is the setting "sConstructibleMenuDescription")
// Sets the SettingT vtable into a global, calls a virtual method on the looked-up object with it, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420afa80;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14177da30() {
  try {
    DAT_1420afa80 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove((void*)&DAT_1420afa80);
    ((Setting*)&DAT_1420afa80)->Destroy();
  } catch (...) {
    throw;
  }
}
