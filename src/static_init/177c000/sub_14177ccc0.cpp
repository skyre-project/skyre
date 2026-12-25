// name: Setting_sCancel_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abcb8 is the setting "sCancel")
// sub_14177ccc0: sets DAT_1420abcb8 to a vftable pointer, calls a getter, dispatches vslot 0x10 on the result, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420abcb8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14177ccc0() {
  try {
    DAT_1420abcb8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420abcb8);
    ((Setting*)&DAT_1420abcb8)->Destroy();
  } catch (...) {
    throw;
  }
}
