// name: Setting_sCurrentObjective_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420addb8 is the setting "sCurrentObjective")
// Sets the GameSettingCollection setting vftable into DAT_1420addb8, calls a getter and virtual slot 0x10, then the setting dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420addb8;

extern "C" void sub_14177df80(void) {
  try {
    DAT_1420addb8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420addb8);
    ((Setting*)&DAT_1420addb8)->Destroy();
  } catch (...) {
    throw;
  }
}
