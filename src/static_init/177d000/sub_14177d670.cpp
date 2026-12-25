// name: Setting_sConfirmContinue_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae3e8 is the setting "sConfirmContinue")
// Sets SettingT<GameSettingCollection> vftable into global, calls vslot 0x10 on singleton, then sub_140fc2320 on global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420ae3e8;

extern "C" void sub_14177d670(void) {
  try {
    DAT_1420ae3e8 = vtbl_1417e0360;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove(&DAT_1420ae3e8);
    ((Setting*)&DAT_1420ae3e8)->Destroy();
  } catch (...) {
    throw;
  }
}
