// name: Setting_sLockLevelNameAverage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142077320 is the setting "sLockLevelNameAverage")
// Stores vtable ptr into global, calls getter, virtual-dispatches +0x10 on result with &global, then calls sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_142077320;
extern "C" char DAT_1417e0360[];

extern "C" void sub_14173e690() {
  try {
    DAT_142077320 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_142077320);
    ((Setting*)&DAT_142077320)->Destroy();
  } catch (...) {
    throw;
  }
}
