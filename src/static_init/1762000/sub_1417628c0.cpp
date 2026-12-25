// name: Setting_fBlockScoreNoShieldMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5cb8 is the setting "fBlockScoreNoShieldMult")
// sub_1417628c0: init GameSettingCollection setting vftable global, notify manager vfunc +0x10, then finalize.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a5cb8;

extern "C" void sub_1417628c0(void) {
  try {
    DAT_1420a5cb8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a5cb8);
    ((Setting*)&DAT_1420a5cb8)->Destroy();
  } catch (...) {
    throw;
  }
}
