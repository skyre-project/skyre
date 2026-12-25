// name: Setting_fCombatThreatDangerousObjectHealth_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4fe0 is the setting "fCombatThreatDangerousObjectHealth")
// sub_1417656b0: store SettingT<GameSettingCollection> vftable into DAT_1420a4fe0, call vfunc+0x10 on singleton, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a4fe0;
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417656b0(void) {
  try {
    DAT_1420a4fe0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420a4fe0);
    ((Setting*)&DAT_1420a4fe0)->Destroy();
  } catch (...) {
    throw;
  }
}
