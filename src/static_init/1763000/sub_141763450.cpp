// name: Setting_fCombatConfidenceModifierMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a51d8 is the setting "fCombatConfidenceModifierMax")
// sub_141763450: stores SettingT<GameSettingCollection> vtable into DAT_1420a51d8, calls getter, virtual dispatch slot +0x10, then cleanup.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a51d8;

extern "C" void sub_141763450() {
  try {
    DAT_1420a51d8 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a51d8);
    ((Setting*)&DAT_1420a51d8)->Destroy();
  } catch (...) {
    throw;
  }
}
