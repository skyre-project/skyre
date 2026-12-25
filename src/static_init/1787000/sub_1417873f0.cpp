// name: Setting_sSexMalePronoun_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae9d0 is the setting "sSexMalePronoun")
// Stores vtable into DAT_1420ae9d0, calls getter, virtual slot +0x10 on result with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420ae9d0;
extern "C" char DAT_1417e0360[];

extern "C" void sub_1417873f0(void) {
  try {
    DAT_1420ae9d0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420ae9d0);
    ((Setting*)&DAT_1420ae9d0)->Destroy();
  } catch (...) {
    throw;
  }
}
