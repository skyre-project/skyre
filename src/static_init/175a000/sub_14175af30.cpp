// name: Setting_fCombatDetectionLostRemoveDistanceTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3998 is the setting "fCombatDetectionLostRemoveDistanceTime")
// Stores SettingT<GameSettingCollection> vftable into DAT_1420a3998, dispatches vfunc+0x10 on sub_1401499e0() result, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a3998;

extern "C" void sub_14175af30(void) {
  try {
    DAT_1420a3998 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420a3998);
    ((Setting*)&DAT_1420a3998)->Destroy();
  } catch (...) {
    throw;
  }
}
