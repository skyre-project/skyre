// name: Setting_fGunShellCameraDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5fb8 is the setting "fGunShellCameraDistance")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a5fb8;

// SettingT<GameSettingCollection> global init + virtual register + dtor
extern "C" void sub_141766f60(void) {
  try {
    DAT_1420a5fb8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a5fb8);
    ((Setting*)&DAT_1420a5fb8)->Destroy();
  } catch (...) {
    throw;
  }
}
