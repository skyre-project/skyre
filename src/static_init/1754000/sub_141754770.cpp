// name: Setting_fPlayerDetectionSneakMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1178 is the setting "fPlayerDetectionSneakMult")
// sub_141754770: init static GameSetting vtable slot, dispatch via factory vfunc +0x10, then finalize.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420a1178[];
extern "C" char DAT_1417e0360[];

extern "C" void sub_141754770() {
  try {
    *(void**)DAT_1420a1178 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(DAT_1420a1178);
    ((Setting*)DAT_1420a1178)->Destroy();
  } catch (...) {
    throw;
  }
}
