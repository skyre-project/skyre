// name: Setting_fCameraShakeExplosionDistMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa230 is the setting "fCameraShakeExplosionDistMult")
// sub_14176e580: init global SettingT<GameSettingCollection> object, register via vfunc +0x10, then call sub_140fc2320 on it
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1420aa230[];
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14176e580() {
  try {
    *(void**)DAT_1420aa230 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)DAT_1420aa230);
    ((Setting*)DAT_1420aa230)->Destroy();
  } catch (...) {
    throw;
  }
}
