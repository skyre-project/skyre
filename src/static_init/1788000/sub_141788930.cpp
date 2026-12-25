// name: Setting_sVatsAimed_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad878 is the setting "sVatsAimed")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ad878;

// sub_141788930: init global GameSetting object (vtable 1417e0360), call collection vfunc+0x10 with it, then release it.
extern "C" void sub_141788930() {
  try {
    DAT_1420ad878 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ad878);
    ((Setting*)&DAT_1420ad878)->Destroy();
  } catch (...) {
    throw;
  }
}
