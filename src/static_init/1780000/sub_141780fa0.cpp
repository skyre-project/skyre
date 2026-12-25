// name: Setting_sLarge_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abda8 is the setting "sLarge")
// sub_141780fa0: set SettingT<GameSettingCollection> global vtable, register it via collection vfunc+0x10, then destroy it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420abda8[];

extern "C" void sub_141780fa0() {
  try {
    *(void**)DAT_1420abda8 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(DAT_1420abda8);
    ((Setting*)DAT_1420abda8)->Destroy();
  } catch (...) {
    throw;
  }
}
