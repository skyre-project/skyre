// name: Setting_sMissingName_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420acd98 is the setting "sMissingName")
// sub_141782120: stores SettingT<GameSettingCollection> vftable into global, registers it with the singleton via vfunc+0x10, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* DAT_1420acd98;
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;

extern "C" void sub_141782120(void) {
  try {
    DAT_1420acd98 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420acd98);
    ((Setting*)&DAT_1420acd98)->Destroy();
  } catch (...) {
    throw;
  }
}
