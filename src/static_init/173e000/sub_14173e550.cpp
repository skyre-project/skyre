// name: Setting_sHealthDataPrefixWeap3_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420774b8 is the setting "sHealthDataPrefixWeap3")
// Stores SettingT<GameSettingCollection> vtable into global, registers it via vfunc+0x10 on the collection singleton, then calls Setting teardown.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420774b8;

extern "C" void sub_14173e550() {
  try {
    DAT_1420774b8 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420774b8);
    ((Setting*)&DAT_1420774b8)->Destroy();
  } catch (...) {
    throw;
  }
}
