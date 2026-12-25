// name: Setting_fActorAlphaFadeSeconds_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f240 is the setting "fActorAlphaFadeSeconds")
// sub_1417510c0: installs the SettingT<GameSettingCollection> vtable into a global, registers it via the GameSettingCollection vfunc at +0x10, then destroys it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209f240;

extern "C" void sub_1417510c0() {
  try {
    DAT_14209f240 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_14209f240);
    ((Setting*)&DAT_14209f240)->Destroy();
  } catch (...) {
    throw;
  }
}
