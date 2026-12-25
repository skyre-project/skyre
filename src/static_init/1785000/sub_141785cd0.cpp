// name: Setting_sRangeText_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac930 is the setting "sRangeText")
// Stores SettingT<GameSettingCollection> vtable into global, calls getter, vcall slot 0x10, then tears down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ac930;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141785cd0() {
  try {
    DAT_1420ac930 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ac930);
    ((Setting*)&DAT_1420ac930)->Destroy();
  } catch (...) {
    throw;
  }
}
