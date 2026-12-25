// name: Setting_iCombatExplodePartChance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7980 is the setting "iCombatExplodePartChance")
// sub_14176cfa0: init global SettingT<GameSettingCollection> vptr, register it via vfunc +0x10, dtor at exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a7980;

namespace {
struct SettingGuard {
  ~SettingGuard() { ((Setting*)&DAT_1420a7980)->Destroy(); }
};
}

extern "C" void sub_14176cfa0() {
  SettingGuard g;
  DAT_1420a7980 = (void*)SettingT_GameSettingCollection_vftable;
  GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v0->Remove((void*)&DAT_1420a7980);
}
