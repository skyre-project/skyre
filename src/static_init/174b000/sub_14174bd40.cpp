// name: Setting_iBrowMorphCount_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209c900 is the setting "iBrowMorphCount")
// sub_14174bd40: init global Setting vtable, virtual-call singleton with it, then dtor the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_14209c900;
extern "C" char DAT_1417e0360[];

extern "C" void sub_14174bd40(void) {
  try {
    DAT_14209c900 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_14209c900);
    ((Setting*)&DAT_14209c900)->Destroy();
  } catch (...) {
    throw;
  }
}
