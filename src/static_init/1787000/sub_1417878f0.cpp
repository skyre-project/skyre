// name: Setting_sSneakDetected_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420add10 is the setting "sSneakDetected")
// Stores SettingT<GameSettingCollection> vtable into global, calls getter, virtual dispatch slot +0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420add10;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;

extern "C" void sub_1417878f0() {
  try {
    DAT_1420add10 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420add10);
    ((Setting*)&DAT_1420add10)->Destroy();
  } catch (...) {
    throw;
  }
}
