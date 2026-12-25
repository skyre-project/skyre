// name: Setting_fCameraShakeDistFadeDelta_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa218 is the setting "fCameraShakeDistFadeDelta")
// Stores SettingT<GameSettingCollection> vtable into global, calls vfunc+0x10 on singleton, then finalizes the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aa218;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14176e490(void) {
  try {
    DAT_1420aa218 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420aa218);
    ((Setting*)&DAT_1420aa218)->Destroy();
  } catch (...) {
    throw;
  }
}
