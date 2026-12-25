// name: Setting_iVATSCameraHitDist_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5538 is the setting "iVATSCameraHitDist")
// sub_14176d720: stores SettingT<GameSettingCollection> vftable into global, registers it via vfunc +0x10, then runs its dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420a5538[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14176d720(void) {
  try {
    *(void**)&DAT_1420a5538 = (void*)&SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a5538);
    ((Setting*)&DAT_1420a5538)->Destroy();
  } catch (...) {
    throw;
  }
}
