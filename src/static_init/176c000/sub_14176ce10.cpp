// name: Setting_iBallisticProjectilePathPickSegments_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4998 is the setting "iBallisticProjectilePathPickSegments")
// sub_14176ce10: set DAT_1420a4998 to SettingT<GameSettingCollection> vftable, vcall getter result slot+0x10, then dtor the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a4998;

extern "C" void sub_14176ce10(void) {
  try {
    DAT_1420a4998 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420a4998);
    ((Setting*)&DAT_1420a4998)->Destroy();
  } catch (...) {
    throw;
  }
}
