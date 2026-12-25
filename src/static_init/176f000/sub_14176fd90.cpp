// name: Setting_fExplosionSplashRadius_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9cf0 is the setting "fExplosionSplashRadius")
// Init GameSettingCollection setting global: set vtable, register via virtual call, finalize.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a9cf0;

extern "C" void sub_14176fd90(void) {
  try {
    DAT_1420a9cf0 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a9cf0);
    ((Setting*)&DAT_1420a9cf0)->Destroy();
  } catch (...) { throw; }
}
