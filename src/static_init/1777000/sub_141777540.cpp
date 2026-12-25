// name: Setting_fMagicBoltDuration_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aae48 is the setting "fMagicBoltDuration")
// Init GameSettingCollection setting global: set vtable, virtual call on singleton, teardown via guard.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420aae48;
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
  ~SettingGuard() { ((Setting*)&DAT_1420aae48)->Destroy(); }
};
}

extern "C" void sub_141777540() {
  SettingGuard g;
  DAT_1420aae48 = (void*)SettingT_GameSettingCollection_vftable;
  GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v0->Remove(&DAT_1420aae48);
}
