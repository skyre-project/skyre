// name: Setting_fHandDamageStrengthMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5bc8 is the setting "fHandDamageStrengthMult")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a5bc8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void sub_141767870(void) {
  try {
    DAT_1420a5bc8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_1420a5bc8);
    ((Setting*)&DAT_1420a5bc8)->Destroy();
  } catch (...) {
    throw;
  }
}
