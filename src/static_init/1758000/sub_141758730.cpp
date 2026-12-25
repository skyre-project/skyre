// name: Setting_fCombatAdvanceInnerRadiusMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1c40 is the setting "fCombatAdvanceInnerRadiusMax")
// Stores the GameSettingCollection vtable into a global, calls vfunc+0x10 on sub_1401499e0's result with it, then calls the global's dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a1c40;

extern "C" void sub_141758730() {
  try {
    DAT_1420a1c40 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a1c40);
    ((Setting*)&DAT_1420a1c40)->Destroy();
  } catch (...) {
    throw;
  }
}
