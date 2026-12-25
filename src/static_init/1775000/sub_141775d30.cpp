// name: Setting_iCrimeValueAttackValue_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8eb0 is the setting "iCrimeValueAttackValue")
// Static-init thunk: sets SettingT<GameSettingCollection> vptr global, calls getter, virtual dispatch, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a8eb0;

extern "C" void sub_141775d30() {
  try {
    DAT_1420a8eb0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_1420a8eb0);
    ((Setting*)&DAT_1420a8eb0)->Destroy();
  } catch (...) {
    throw;
  }
}
