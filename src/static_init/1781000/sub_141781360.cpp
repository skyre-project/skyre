// name: Setting_sLoadVanillaSaveWithMods_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae8c8 is the setting "sLoadVanillaSaveWithMods")
// Installs SettingT<GameSettingCollection> vftable into DAT_1420ae8c8, calls vfunc+0x10 on the collection singleton, then runs the setting dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ae8c8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
  ~SettingGuard() { ((Setting*)&DAT_1420ae8c8)->Destroy(); }
};
}

extern "C" void sub_141781360() {
  SettingGuard g;
  DAT_1420ae8c8 = (void*)SettingT_GameSettingCollection_vftable;
  GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v0->Remove((void*)&DAT_1420ae8c8);
}
