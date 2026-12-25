// name: Setting_fPlayerTargetCombatDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4500 is the setting "fPlayerTargetCombatDistance")
// Stores a SettingT<GameSettingCollection> vtable into a global, calls a virtual method on the object from sub_1401499e0 with the global's address, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a4500;

extern "C" void sub_141768e50(void) {
  try {
    DAT_1420a4500 = (void*)vtbl_1417e0360;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&DAT_1420a4500);
    ((Setting*)&DAT_1420a4500)->Destroy();
  } catch (...) {
    throw;
  }
}
