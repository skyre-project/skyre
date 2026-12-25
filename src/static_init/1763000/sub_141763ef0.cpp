// name: Setting_fCombatDialoguePowerAttackDistanceMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4e60 is the setting "fCombatDialoguePowerAttackDistanceMult")
// sub_141763ef0: store vtable into global setting object, dispatch registration via virtual +0x10, then run its dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420a4e60[];
extern "C" char DAT_1417e0360[];

namespace {
struct SettingDtorGuard {
  ~SettingDtorGuard() { ((Setting*)DAT_1420a4e60)->Destroy(); }
};
}

extern "C" void sub_141763ef0() {
  SettingDtorGuard g;
  *(void**)DAT_1420a4e60 = (void*)SettingT_GameSettingCollection_vftable;
  GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  o->Remove(DAT_1420a4e60);
}
