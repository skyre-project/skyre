// name: Setting_fCombatMagicImmediateAimVariance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2af8 is the setting "fCombatMagicImmediateAimVariance")
// Static-init thunk: init SettingT<GameSettingCollection> global, register via vfunc+0x10, atexit-style teardown.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a2af8;

namespace {
struct Fin {
  ~Fin() { ((Setting*)&DAT_1420a2af8)->Destroy(); }
};
}

extern "C" void sub_14175df50() {
  Fin f;
  DAT_1420a2af8 = (void*)SettingT_GameSettingCollection_vftable;
  GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v0->Remove(&DAT_1420a2af8);
}
