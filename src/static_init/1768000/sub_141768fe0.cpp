// name: Setting_fProjectileDefaultTracerRange_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a74b8 is the setting "fProjectileDefaultTracerRange")
// Stores the GameSettingCollection vtable into a global, calls a virtual method on the singleton with it, then calls sub_140fc2320 on the same global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a74b8;

extern "C" void sub_141768fe0(void) {
  try {
    DAT_1420a74b8 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove(&DAT_1420a74b8);
    ((Setting*)&DAT_1420a74b8)->Destroy();
  } catch (...) {
    throw;
  }
}
