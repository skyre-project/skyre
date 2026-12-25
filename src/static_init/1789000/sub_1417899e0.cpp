// name: Setting_fTrackDeadZoneZ_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0448 is the setting "fTrackDeadZoneZ")
// sub_1417899e0: stores vtable into DAT_1420b0448, virtual-calls singleton slot +0x10, then tears down the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b0448;

extern "C" void sub_1417899e0(void) {
  try {
    DAT_1420b0448 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420b0448);
    ((Setting*)&DAT_1420b0448)->Destroy();
  } catch (...) {
    throw;
  }
}
