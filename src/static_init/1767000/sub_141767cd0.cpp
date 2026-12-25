// name: Setting_fKillCamLevelMaxBias_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7f50 is the setting "fKillCamLevelMaxBias")
// sub_141767cd0: stores a vtable pointer into DAT_1420a7f50, calls sub_1401499e0 and virtual slot +0x10 on the result, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a7f50;

extern "C" void sub_141767cd0(void) {
  try {
    DAT_1420a7f50 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* r = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    r->Remove(&DAT_1420a7f50);
    ((Setting*)&DAT_1420a7f50)->Destroy();
  } catch (...) {
    throw;
  }
}
