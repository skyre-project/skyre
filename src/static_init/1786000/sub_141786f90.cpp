// name: Setting_sSceneBlockingActorActivation_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af858 is the setting "sSceneBlockingActorActivation")
// Sets global settings vtable, calls virtual on sub_1401499e0() result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* DAT_1420af858;
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141786f90() {
  try {
    DAT_1420af858 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420af858);
    ((Setting*)&DAT_1420af858)->Destroy();
  } catch (...) {
    throw;
  }
}
