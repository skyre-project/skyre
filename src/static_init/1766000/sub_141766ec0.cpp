// name: Setting_fGunParticleCameraDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5fe8 is the setting "fGunParticleCameraDistance")
// sub_141766ec0: static-init thunk; sets DAT_1420a5fe8 to a vtable, calls manager vtbl+0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a5fe8;
extern "C" char DAT_1417e0360[];

extern "C" void sub_141766ec0(void) {
  try {
    DAT_1420a5fe8 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a5fe8);
    ((Setting*)&DAT_1420a5fe8)->Destroy();
  } catch (...) {
    throw;
  }
}
