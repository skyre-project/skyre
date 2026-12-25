// name: Setting_fAIExclusiveGreetingTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0020 is the setting "fAIExclusiveGreetingTimer")
// sub_14174f8b0: init static SettingT<GameSettingCollection> at DAT_1420a0020, register it via vfunc+0x10, then finalize it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420a0020[];
extern "C" char DAT_1417e0360[];

extern "C" void sub_14174f8b0(void) {
  try {
    *(void**)DAT_1420a0020 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove(DAT_1420a0020);
    ((Setting*)DAT_1420a0020)->Destroy();
  } catch (...) {
    throw;
  }
}
