// name: Setting_fOverShoulderRangedDragonAddY_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b3e80 is the setting "fOverShoulderRangedDragonAddY")
// sub_141790ad0: store vtable into DAT_1420b3e80, virtual-dispatch on sub_1401499e0() result, then finalize via sub_140fc2320 (RAII guard).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420b3e80;
extern "C" char DAT_1417e0360[];

namespace {
struct Guard {
  ~Guard() { ((Setting*)&DAT_1420b3e80)->Destroy(); }
};
}

extern "C" void sub_141790ad0() {
  Guard g;
  DAT_1420b3e80 = SettingT_GameSettingCollection_vftable;
  GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v->Remove((void*)&DAT_1420b3e80);
}
