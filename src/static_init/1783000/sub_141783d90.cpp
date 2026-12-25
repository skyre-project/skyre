// name: Setting_sPipboyColor_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac7c8 is the setting "sPipboyColor")
// Stores SettingT<GameSettingCollection> vftable into global, calls getter + vfunc+0x10, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ac7c8;

extern "C" void sub_141783d90() {
  try {
    DAT_1420ac7c8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420ac7c8);
    ((Setting*)&DAT_1420ac7c8)->Destroy();
  } catch (...) {
    throw;
  }
}
