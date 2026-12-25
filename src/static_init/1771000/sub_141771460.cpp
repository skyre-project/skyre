// name: Setting_fMoveFlyRunMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa488 is the setting "fMoveFlyRunMult")
// sub_141771460: install SettingT<GameSettingCollection> vftable into global, register via virtual +0x10, then release.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420aa488[];

namespace {
struct SettingReleaseGuard {
  ~SettingReleaseGuard() { ((Setting*)DAT_1420aa488)->Destroy(); }
};
}

extern "C" void sub_141771460() {
  SettingReleaseGuard g;
  *(void**)DAT_1420aa488 = (void*)SettingT_GameSettingCollection_vftable;
  GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v0->Remove((void*)DAT_1420aa488);
}
