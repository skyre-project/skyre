// name: Setting_fHorseMountOffsetY_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8b20 is the setting "fHorseMountOffsetY")
// sub_1417703d0: init global SettingT<GameSettingCollection> vtable, call singleton vfunc+0x10 with it, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1420a8b20[];
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417703d0() {
  try {
    *(void**)DAT_1420a8b20 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(DAT_1420a8b20);
    ((Setting*)DAT_1420a8b20)->Destroy();
  } catch (...) {
    throw;
  }
}
