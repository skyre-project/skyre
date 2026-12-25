// name: Setting_fBowZoomStaminaRegenDelay_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8bb0 is the setting "fBowZoomStaminaRegenDelay")
// sub_14176e300: store vftable into DAT_1420a8bb0, virtual call on sub_1401499e0() result, then sub_140fc2320(&DAT_1420a8bb0).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a8bb0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;

extern "C" void sub_14176e300(void) {
  try {
    DAT_1420a8bb0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* r = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    r->Remove(&DAT_1420a8bb0);
    ((Setting*)&DAT_1420a8bb0)->Destroy();
  } catch (...) {
    throw;
  }
}
