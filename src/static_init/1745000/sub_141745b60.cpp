// name: Setting_fArrowWobbleDuration_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a8e8 is the setting "fArrowWobbleDuration")
// Stores vftable into DAT_14207a8e8, calls vfunc+0x10 on sub_1401499e0() result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14207a8e8;

extern "C" void sub_141745b60() {
  try {
    DAT_14207a8e8 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_14207a8e8);
    ((Setting*)&DAT_14207a8e8)->Destroy();
  } catch (...) {
    throw;
  }
}
