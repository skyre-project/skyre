// name: Setting_iLightLevelExteriorMod_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ec58 is the setting "iLightLevelExteriorMod")
// sub_1417576a0: install SettingT vtable in DAT_14209ec58, virtual-call via getter result, then dtor the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_14209ec58[];
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417576a0(void) {
  try {
    *(void**)DAT_14209ec58 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_14209ec58);
    ((Setting*)DAT_14209ec58)->Destroy();
  } catch (...) {
    throw;
  }
}
