// name: Setting_fWeatherFlashDuration_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209e748 is the setting "fWeatherFlashDuration")
// sub_14174eb10: install vtable into DAT_14209e748, virtual-call on sub_1401499e0() result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209e748;

extern "C" void sub_14174eb10(void) {
  try {
    DAT_14209e748 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_14209e748);
    ((Setting*)&DAT_14209e748)->Destroy();
  } catch (...) {
    throw;
  }
}
