// name: Setting_sRSMScars_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420adf68 is the setting "sRSMScars")
// Stores SettingT<GameSettingCollection> vftable into global, calls singleton vslot+0x10 with it, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420adf68[];
extern "C" char vtbl_1417e0360[];

extern "C" void sub_141785a50(void) {
  try {
    *(void**)Setting_sRSMScars = (void*)vtbl_1417e0360;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)Setting_sRSMScars);
    ((Setting*)Setting_sRSMScars)->Destroy();
  } catch (...) {
    throw;
  }
}
