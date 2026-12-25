// name: Setting_fCombatAimLastSeenLocationTimeLimit_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a30b0 is the setting "fCombatAimLastSeenLocationTimeLimit")
// sub_141758a50: set DAT_1420a30b0 to SettingT vtable, vcall registrar on sub_1401499e0() result, then sub_140fc2320(&global)
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* DAT_1420a30b0;
extern "C" char vtbl_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141758a50(void) {
  try {
    DAT_1420a30b0 = vtbl_1417e0360;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_1420a30b0);
    ((Setting*)&DAT_1420a30b0)->Destroy();
  } catch (...) {
    throw;
  }
}
