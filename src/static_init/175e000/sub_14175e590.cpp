// name: Setting_fCombatMagicWardMagickaCastLimit_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2cc0 is the setting "fCombatMagicWardMagickaCastLimit")
// sub_14175e590: set global vtable slot, call factory, dispatch vfunc +0x10 on result, then call sub_140fc2320 on the slot.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" void* DAT_1420a2cc0;
extern "C" char vtbl_1417e0360[];

extern "C" void sub_14175e590(void) {
  try {
    DAT_1420a2cc0 = (void*)vtbl_1417e0360;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove(&DAT_1420a2cc0);
    ((Setting*)&DAT_1420a2cc0)->Destroy();
  } catch (...) {
    throw;
  }
}
