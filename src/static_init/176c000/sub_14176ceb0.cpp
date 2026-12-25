// name: Setting_iCombatCastDrainMinimumValue_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a68e8 is the setting "iCombatCastDrainMinimumValue")
// sub_14176ceb0: store vtable ptr into global, virtual-call on sub_1401499e0() result with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a68e8;

extern "C" void sub_14176ceb0() {
  try {
    DAT_1420a68e8 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&DAT_1420a68e8);
    ((Setting*)&DAT_1420a68e8)->Destroy();
  } catch (...) {
    throw;
  }
}
