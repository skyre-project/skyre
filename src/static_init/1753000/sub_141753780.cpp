// name: Setting_fIntimidateConfidenceMultBrave_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f720 is the setting "fIntimidateConfidenceMultBrave")
// sub_141753780: set SettingT<GameSettingCollection> vtable on global setting, query collection, dispatch vfunc+0x10, then destroy/release setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_14209f720[];
extern "C" char DAT_1417e0360[];

extern "C" void sub_141753780(void) {
  try {
    *(void**)DAT_14209f720 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_14209f720);
    ((Setting*)DAT_14209f720)->Destroy();
  } catch (...) {
    throw;
  }
}
