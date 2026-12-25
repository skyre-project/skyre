// name: Setting_sReportModCat_Spam_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b02d8 is the setting "sReportModCat_Spam")
// sub_1417864a0: init GameSettingCollection setting global, dispatch vfunc +0x10 on singleton, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b02d8;

extern "C" void sub_1417864a0(void) {
  try {
    DAT_1420b02d8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420b02d8);
    ((Setting*)&DAT_1420b02d8)->Destroy();
  } catch (...) {
    throw;
  }
}
