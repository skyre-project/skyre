// name: Setting_sCantQuickLoad_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac4c8 is the setting "sCantQuickLoad")
// sub_14177cfe0: store SettingT<GameSettingCollection> vftable into global, register via manager vcall, then finalize.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ac4c8;

extern "C" void sub_14177cfe0() {
  try {
    DAT_1420ac4c8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ac4c8);
    ((Setting*)&DAT_1420ac4c8)->Destroy();
  } catch (...) {
    throw;
  }
}
