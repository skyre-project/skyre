// name: Setting_sRSMChinWidth_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae0e8 is the setting "sRSMChinWidth")
// sub_141784c40: set global vtable slot, call sub_1401499e0 and virtual +0x10 on result, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420ae0e8;
extern "C" char DAT_1417e0360[];

extern "C" void sub_141784c40() {
  try {
    Setting_sRSMChinWidth = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&Setting_sRSMChinWidth);
    ((Setting*)&Setting_sRSMChinWidth)->Destroy();
  } catch (...) {
    throw;
  }
}
