// name: Setting_fPartialPickHard_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa8f0 is the setting "fPartialPickHard")
// sub_141771af0: stores the GameSettingCollection setting vtable into DAT_1420aa8f0, calls the manager vfunc+0x10 with it, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* DAT_1420aa8f0;
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141771af0() {
  try {
    Setting_fPartialPickHard = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&Setting_fPartialPickHard);
    ((Setting*)&Setting_fPartialPickHard)->Destroy();
  } catch (...) {
    throw;
  }
}
