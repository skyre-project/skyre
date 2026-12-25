// name: Setting_fSneakFlyingDistanceMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209eda8 is the setting "fSneakFlyingDistanceMult")
// sub_141755ad0: static-init thunk; sets SettingT<GameSettingCollection> vtable global, registers via getter vfunc+0x10, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209eda8;

extern "C" void sub_141755ad0() {
  try {
    DAT_14209eda8 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_14209eda8);
    ((Setting*)&DAT_14209eda8)->Destroy();
  } catch (...) {
    throw;
  }
}
