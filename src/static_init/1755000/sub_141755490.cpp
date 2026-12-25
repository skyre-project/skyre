// name: Setting_fSandboxSleepDurationMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a09c8 is the setting "fSandboxSleepDurationMax")
// sub_141755490: stores SettingT<GameSettingCollection> vftable into DAT_1420a09c8, calls the getter, dispatches vslot +0x10 on the result, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a09c8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141755490(void) {
  try {
    DAT_1420a09c8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove(&DAT_1420a09c8);
    ((Setting*)&DAT_1420a09c8)->Destroy();
  } catch (...) {
    throw;
  }
}
