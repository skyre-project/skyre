// name: Setting_fSneakLightMoveMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ecd0 is the setting "fSneakLightMoveMult")
// Init SettingT<GameSettingCollection> global slot, register via vfunc +0x10, then sub_140fc2320 cleanup.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209ecd0;

extern "C" void sub_141755b70() {
  try {
    DAT_14209ecd0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_14209ecd0);
    ((Setting*)&DAT_14209ecd0)->Destroy();
  } catch (...) {
    throw;
  }
}
