// name: Setting_fCombatBuffMaxTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6978 is the setting "fCombatBuffMaxTimer")
// Stores SettingT<GameSettingCollection> vtable into a global, dispatches slot +0x10 on a singleton, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a6978;

extern "C" void sub_141763310() {
  try {
    DAT_1420a6978 = (void*)vtbl_1417e0360;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_1420a6978);
    ((Setting*)&DAT_1420a6978)->Destroy();
  } catch (...) {
    throw;
  }
}
