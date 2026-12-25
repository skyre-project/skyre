// name: Setting_fAIWaitingforScriptCallback_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a02d8 is the setting "fAIWaitingforScriptCallback")
// Static init: set global setting vftable, register it with GameSettingCollection (vfunc +0x10), then call sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a02d8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141750ee0() {
  try {
    DAT_1420a02d8 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a02d8);
    ((Setting*)&DAT_1420a02d8)->Destroy();
  } catch (...) {
    throw;
  }
}
