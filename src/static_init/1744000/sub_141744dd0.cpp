// name: Setting_sTimeSpanAfternoon_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a648 is the setting "sTimeSpanAfternoon")
// sub_141744dd0: stores vtable ptr into global settings object, virtual-calls via singleton, then calls its dtor-like routine.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14207a648;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141744dd0(void) {
  try {
    DAT_14207a648 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_14207a648);
    ((Setting*)&DAT_14207a648)->Destroy();
  } catch (...) {
    throw;
  }
}
