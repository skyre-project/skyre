// name: Setting_fTimeSpanMidnightEnd_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a798 is the setting "fTimeSpanMidnightEnd")
// sub_141743c50: stores SettingT<GameSettingCollection> vtable into global, calls vfunc+0x10 on the singleton, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14207a798;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141743c50(void) {
  try {
    DAT_14207a798 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_14207a798);
    ((Setting*)&DAT_14207a798)->Destroy();
  } catch (...) {
    throw;
  }
}
