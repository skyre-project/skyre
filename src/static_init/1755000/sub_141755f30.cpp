// name: Setting_fSneakSoundsMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ec28 is the setting "fSneakSoundsMult")
// sub_141755f30: stores SettingT<GameSettingCollection> vptr into global, calls getter, virtual slot 2 on result, then sub_140fc2320 on global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209ec28;

extern "C" void sub_141755f30() {
  try {
    DAT_14209ec28 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_14209ec28);
    ((Setting*)&DAT_14209ec28)->Destroy();
  } catch (...) {
    throw;
  }
}
