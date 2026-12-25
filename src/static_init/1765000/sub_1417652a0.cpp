// name: Setting_fCombatSpeakHitThreshold_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5d90 is the setting "fCombatSpeakHitThreshold")
// sub_1417652a0: stores SettingT<GameSettingCollection> vftable into global, calls vfunc+0x10 on singleton, then sub_140fc2320 on global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" char DAT_1420a5d90[];
extern "C" char DAT_1417e0360[];

extern "C" void sub_1417652a0() {
  try {
    *(void**)DAT_1420a5d90 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)DAT_1420a5d90);
    ((Setting*)DAT_1420a5d90)->Destroy();
  } catch (...) {
    throw;
  }
}
