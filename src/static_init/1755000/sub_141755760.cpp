// name: Setting_fSneakAmbushTargetMod_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fab0 is the setting "fSneakAmbushTargetMod")
// sub_141755760: init SettingT<GameSettingCollection> global at DAT_14209fab0, register via vcall+0x10, call sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_14209fab0;
extern "C" char DAT_1417e0360[];

extern "C" void sub_141755760(void) {
  try {
    DAT_14209fab0 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_14209fab0);
    ((Setting*)&DAT_14209fab0)->Destroy();
  } catch (...) {
    throw;
  }
}
