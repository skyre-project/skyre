// name: Setting_sHolidayTalesAndTallows_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a4c8 is the setting "sHolidayTalesAndTallows")
// sub_141744600: sets GameSettingCollection vtable into global, calls vfunc+0x10 on sub_1401499e0() result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_14207a4c8;
extern "C" char DAT_1417e0360[];

extern "C" void sub_141744600() {
  try {
    DAT_14207a4c8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_14207a4c8);
    ((Setting*)&DAT_14207a4c8)->Destroy();
  } catch (...) {
    throw;
  }
}
