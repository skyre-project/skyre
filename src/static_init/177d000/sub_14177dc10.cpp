// name: Setting_sControllerOption_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac6c0 is the setting "sControllerOption")
// Stores a vtable pointer into DAT_1420ac6c0, invokes the setting collection's vfunc +0x10 and calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ac6c0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14177dc10(void) {
  try {
    DAT_1420ac6c0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ac6c0);
    ((Setting*)&DAT_1420ac6c0)->Destroy();
  } catch (...) {
    throw;
  }
}
