// name: Setting_fFavorCostUnlockContainer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f4f8 is the setting "fFavorCostUnlockContainer")
// Sets GameSettingCollection setting vtable into global, calls a virtual on the collection singleton, then finalizes the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209f4f8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141752ba0(void) {
  try {
    DAT_14209f4f8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_14209f4f8);
    ((Setting*)&DAT_14209f4f8)->Destroy();
  } catch (...) {
    throw;
  }
}
