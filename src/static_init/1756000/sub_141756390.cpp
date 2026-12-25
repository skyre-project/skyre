// name: Setting_fSurvColdHandsBonus_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1538 is the setting "fSurvColdHandsBonus")
// sub_141756390: store vftable into global, virtual-dispatch via getter result on &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a1538;
extern "C" char DAT_1417e0360[];

extern "C" void sub_141756390() {
  try {
    DAT_1420a1538 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a1538);
    ((Setting*)&DAT_1420a1538)->Destroy();
  } catch (...) {
    throw;
  }
}
