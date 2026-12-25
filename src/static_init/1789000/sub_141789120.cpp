// name: Setting_fBlinkDelayMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0370 is the setting "fBlinkDelayMin")
// sub_141789120: set SettingT<GameSettingCollection> vptr on global, call vfunc+0x10 on sub_1401499e0() result, then dtor the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b0370;

namespace {
struct Guard {
  void** p;
  ~Guard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141789120() {
  Guard g{ &DAT_1420b0370 };
  DAT_1420b0370 = (void*)SettingT_GameSettingCollection_vftable;
  GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v0->Remove((void*)&DAT_1420b0370);
}
