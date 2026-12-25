// name: Setting_fZKeyObjectDamping_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa038 is the setting "fZKeyObjectDamping")
// Stores SettingT vtable into global, virtual-dispatches on sub_1401499e0() result, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aa038;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141775100() {
  try {
    Setting_fZKeyObjectDamping = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&Setting_fZKeyObjectDamping);
    ((Setting*)&Setting_fZKeyObjectDamping)->Destroy();
  } catch (...) {
    throw;
  }
}
