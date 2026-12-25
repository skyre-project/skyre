// name: Setting_iFriendHitCombatAllowed_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f810 is the setting "iFriendHitCombatAllowed")
// sub_141757510: init global SettingT (vtable 0x1417e0360), call GameSettingCollection vfunc+0x10 with it, then release it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209f810;

extern "C" void sub_141757510(void) {
  try {
    DAT_14209f810 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_14209f810);
    ((Setting*)&DAT_14209f810)->Destroy();
  } catch (...) {
    throw;
  }
}
