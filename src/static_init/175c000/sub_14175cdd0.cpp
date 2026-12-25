// name: Setting_fCombatHoverAngleMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2858 is the setting "fCombatHoverAngleMax")
// sub_14175cdd0: stores SettingT<GameSettingCollection> vftable into DAT_1420a2858, calls its vfunc+0x10 on sub_1401499e0() result, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a2858;
extern "C" char DAT_1417e0360[];

extern "C" void sub_14175cdd0(void) {
  try {
    DAT_1420a2858 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&DAT_1420a2858);
    ((Setting*)&DAT_1420a2858)->Destroy();
  } catch (...) {
    throw;
  }
}
