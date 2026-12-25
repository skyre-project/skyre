// name: Setting_sLightFade_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae6d0 is the setting "sLightFade")
// sub_1417812c0: store SettingT<GameSettingCollection> vftable into global, vcall slot +0x10 on lookup result, then call sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* DAT_1420ae6d0;
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417812c0() {
  try {
    DAT_1420ae6d0 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ae6d0);
    ((Setting*)&DAT_1420ae6d0)->Destroy();
  } catch (...) {
    throw;
  }
}
