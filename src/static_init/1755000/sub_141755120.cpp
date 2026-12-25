// name: Setting_fSandboxEnergyMultEatSitting_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0bd8 is the setting "fSandboxEnergyMultEatSitting")
// sub_141755120: set global settings vtable ptr, call getter, vfunc(+0x10) registration, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a0bd8;
extern "C" char DAT_1417e0360[];

extern "C" void sub_141755120() {
  try {
    DAT_1420a0bd8 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove(&DAT_1420a0bd8);
    ((Setting*)&DAT_1420a0bd8)->Destroy();
  } catch (...) {
    throw;
  }
}
