// name: Setting_sEffectsVolume_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420acbb8 is the setting "sEffectsVolume")
// sub_14177ec50: set global vtable slot, call getter, vfunc +0x10 on result with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420acbb8;

extern "C" void sub_14177ec50() {
  try {
    DAT_1420acbb8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420acbb8);
    ((Setting*)&DAT_1420acbb8)->Destroy();
  } catch (...) {
    throw;
  }
}
