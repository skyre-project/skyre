// name: Setting_sRSMMouthForward_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae0d0 is the setting "sRSMMouthForward")
// sub_141785640: init GameSettingCollection setting vtable global, virtual register call, teardown.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ae0d0;

extern "C" void sub_141785640() {
  try {
    Setting_sRSMMouthForward = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&Setting_sRSMMouthForward);
    ((Setting*)&Setting_sRSMMouthForward)->Destroy();
  } catch (...) {
    throw;
  }
}
