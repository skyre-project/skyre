// name: Setting_sShoutAdded_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abf58 is the setting "sShoutAdded")
// sub_141787490: set DAT_1420abf58 to a vtable, call virtual +0x10 on sub_1401499e0() result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420abf58;
extern "C" char vtbl_1417e0360[];

extern "C" void sub_141787490(void) {
  try {
    DAT_1420abf58 = vtbl_1417e0360;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420abf58);
    ((Setting*)&DAT_1420abf58)->Destroy();
  } catch (...) {
    throw;
  }
}
