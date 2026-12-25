// name: Setting_fArrowBounceRotateSpeed_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7338 is the setting "fArrowBounceRotateSpeed")
// sub_141761f60: store settings vtable into global, virtual-call on collection with it, then destroy global setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a7338;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void sub_141761f60(void) {
  try {
    DAT_1420a7338 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a7338);
    ((Setting*)&DAT_1420a7338)->Destroy();
  } catch (...) {
    throw;
  }
}
