// name: Setting_fGunDecalCameraDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5fd0 is the setting "fGunDecalCameraDistance")
// Sets up the GameSettingCollection setting global, calls its virtual method on the collection, then tears it down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" char DAT_1420a5fd0[];
extern "C" char DAT_1417e0360[];

extern "C" void sub_141766e70(void) {
  try {
    *(void**)DAT_1420a5fd0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420a5fd0);
    ((Setting*)DAT_1420a5fd0)->Destroy();
  } catch (...) {
    throw;
  }
}
