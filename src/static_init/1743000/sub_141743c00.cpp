// name: Setting_fTimeSpanEveningStart_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a6a8 is the setting "fTimeSpanEveningStart")
// sub_141743c00: stores GameSettingCollection setting vftable into global, calls vfunc+0x10 on sub_1401499e0() result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14207a6a8;

extern "C" void sub_141743c00() {
  try {
    DAT_14207a6a8 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_14207a6a8);
    ((Setting*)&DAT_14207a6a8)->Destroy();
  } catch (...) {
    throw;
  }
}
