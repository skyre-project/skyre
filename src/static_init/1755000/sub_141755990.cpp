// name: Setting_fSneakDistanceAttenuationExponent_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209edc0 is the setting "fSneakDistanceAttenuationExponent")
// Stores GameSettingCollection vtable into DAT_14209edc0, dispatches via returned object's vslot 0x10, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209edc0;

extern "C" void sub_141755990() {
  try {
    DAT_14209edc0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_14209edc0);
    ((Setting*)&DAT_14209edc0)->Destroy();
  } catch (...) {
    throw;
  }
}
