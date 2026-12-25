// name: Setting_fPersJokeWillp_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a80e8 is the setting "fPersJokeWillp")
// Stores SettingT<GameSettingCollection> vtable into global, calls singleton vfunc +0x10, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420a80e8[];
extern "C" char DAT_1417e0360[];

extern "C" void sub_141772810() {
  try {
    *(void**)DAT_1420a80e8 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(DAT_1420a80e8);
    ((Setting*)DAT_1420a80e8)->Destroy();
  } catch (...) {
    throw;
  }
}
