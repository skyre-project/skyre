// name: Setting_sCantQuickSave_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac4b0 is the setting "sCantQuickSave")
// sub_14177d030: set global vtable ptr, virtual-call getter result with &global, then finalize global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ac4b0;
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14177d030(void) {
  try {
    DAT_1420ac4b0 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ac4b0);
    ((Setting*)&DAT_1420ac4b0)->Destroy();
  } catch (...) {
    throw;
  }
}
