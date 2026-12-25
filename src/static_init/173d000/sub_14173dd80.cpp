// name: Setting_fHealthDataValue2_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142077458 is the setting "fHealthDataValue2")
// sub_14173dd80: stores vtable 0x1417e0360 into DAT_142077458, virtual-dispatches slot 0x10 on sub_1401499e0() result, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_142077458;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14173dd80() {
  try {
    DAT_142077458 = (void*)&SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_142077458);
    ((Setting*)&DAT_142077458)->Destroy();
  } catch (...) {
    throw;
  }
}
