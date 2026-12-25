// name: Setting_sTimeSpanMorning_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a600 is the setting "sTimeSpanMorning")
// sub_141744ec0: init global SettingT<GameSettingCollection> via singleton vfunc+0x10, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14207a600;

extern "C" void sub_141744ec0(void) {
  try {
    DAT_14207a600 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_14207a600);
    ((Setting*)&DAT_14207a600)->Destroy();
  } catch (...) {
    throw;
  }
}
