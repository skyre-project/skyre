// name: Setting_sDayWednesday_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a390 is the setting "sDayWednesday")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_14207a390[];
extern "C" char DAT_1417e0360[];

extern "C" void sub_141744150() {
  try {
    *(void**)DAT_14207a390 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_14207a390);
    ((Setting*)DAT_14207a390)->Destroy();
  } catch (...) {
    throw;
  }
}
