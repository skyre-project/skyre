// name: Setting_sPoisoned_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af8d0 is the setting "sPoisoned")
// sub_1417841a0: set GameSetting vtable into global, dispatch vfunc+0x10 on sub_1401499e0() result, then call sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420af8d0;
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417841a0(void) {
  try {
    DAT_1420af8d0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420af8d0);
    ((Setting*)&DAT_1420af8d0)->Destroy();
  } catch (...) {
    throw;
  }
}
