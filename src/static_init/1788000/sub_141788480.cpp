// name: Setting_sTo_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abd30 is the setting "sTo")
// Stores SettingT<GameSettingCollection> vtable into DAT_1420abd30, calls factory, dispatches vslot 2 on result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420abd30;

extern "C" void sub_141788480(void) {
  try {
    DAT_1420abd30 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420abd30);
    ((Setting*)&DAT_1420abd30)->Destroy();
  } catch (...) {
    throw;
  }
}
