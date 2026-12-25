// name: Setting_sButton_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ace40 is the setting "sButton")
// sub_14177ca90: sets the GameSettingCollection setting vtable global, calls through a getter's vfunc, then runs the setting dtor on scope exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ace40;

namespace {
struct Guard {
  ~Guard() { ((Setting*)&DAT_1420ace40)->Destroy(); }
};
}

extern "C" void sub_14177ca90() {
  Guard g;
  DAT_1420ace40 = (void*)SettingT_GameSettingCollection_vftable;
  GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v0->Remove((void*)&DAT_1420ace40);
}
