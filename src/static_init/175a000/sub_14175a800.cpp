// name: Setting_fCombatCoverEdgeOffsetDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a24b0 is the setting "fCombatCoverEdgeOffsetDistance")
// sub_14175a800: store SettingT vtable into global, call vfunc+0x10 on sub_1401499e0() result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a24b0;

extern "C" void sub_14175a800(void) {
  try {
    DAT_1420a24b0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420a24b0);
    ((Setting*)&DAT_1420a24b0)->Destroy();
  } catch (...) {
    throw;
  }
}
