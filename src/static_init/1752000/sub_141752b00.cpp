// name: Setting_fFavorCostStealObjectMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f4b0 is the setting "fFavorCostStealObjectMult")
// SettingT<GameSettingCollection> static init thunk: store vtable, register via virtual call, finalize.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209f4b0;

extern "C" void sub_141752b00(void) {
  try {
    DAT_14209f4b0 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_14209f4b0);
    ((Setting*)&DAT_14209f4b0)->Destroy();
  } catch (...) { throw; }
}
