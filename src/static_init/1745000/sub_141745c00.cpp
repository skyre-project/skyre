// name: Setting_fDefaultRelaunchInterval_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a8b8 is the setting "fDefaultRelaunchInterval")
// Stores a vtable into a global setting object, calls a virtual method on the singleton, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_14207a8b8;
extern "C" char DAT_1417e0360[];

extern "C" void sub_141745c00() {
  try {
    DAT_14207a8b8 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_14207a8b8);
    ((Setting*)&DAT_14207a8b8)->Destroy();
  } catch (...) {
    throw;
  }
}
