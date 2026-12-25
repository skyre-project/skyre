// name: Setting_fModelReferenceEffectMaxWaitTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab9b8 is the setting "fModelReferenceEffectMaxWaitTime")
// sub_141779390: set SettingT<GameSettingCollection> vtable global, virtual-dispatch on singleton, then finalize it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ab9b8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141779390() {
  try {
    DAT_1420ab9b8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove(&DAT_1420ab9b8);
    ((Setting*)&DAT_1420ab9b8)->Destroy();
  } catch (...) {
    throw;
  }
}
