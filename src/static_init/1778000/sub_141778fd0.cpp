// name: Setting_fMagicTrackingLimit_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab4c0 is the setting "fMagicTrackingLimit")
// sub_141778fd0: stores a vtable into global, calls singleton vfunc+0x10 with &global, then releases global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420ab4c0[];
extern "C" char DAT_1417e0360[];

namespace {
struct Guard {
  ~Guard() { ((Setting*)DAT_1420ab4c0)->Destroy(); }
};
}

extern "C" void sub_141778fd0() {
  Guard g;
  *(void**)DAT_1420ab4c0 = (void*)SettingT_GameSettingCollection_vftable;
  GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v0->Remove((void*)DAT_1420ab4c0);
}
