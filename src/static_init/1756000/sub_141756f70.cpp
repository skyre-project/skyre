// name: Setting_iCrimeAlarmLowRecDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fd68 is the setting "iCrimeAlarmLowRecDistance")
// sub_141756f70: set DAT_14209fd68 to the SettingT<GameSettingCollection> vtable, dispatch virtual +0x10 on the GameSettingCollection singleton with it, then call sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209fd68;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141756f70() {
  try {
    DAT_14209fd68 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_14209fd68);
    ((Setting*)&DAT_14209fd68)->Destroy();
  } catch (...) {
    throw;
  }
}
