// name: Setting_fRemoveExcessComplexDeadTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9bb8 is the setting "fRemoveExcessComplexDeadTime")
// sub_141773490: store SettingT<GameSettingCollection> vftable into global, call vfunc+0x10 on singleton, then call sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a9bb8;
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141773490() {
  try {
    DAT_1420a9bb8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a9bb8);
    ((Setting*)&DAT_1420a9bb8)->Destroy();
  } catch (...) {
    throw;
  }
}
