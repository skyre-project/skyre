// name: Setting_sPCControlsTriggerPrefix_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b01b8 is the setting "sPCControlsTriggerPrefix")
// sub_141783bb0: init SettingT<GameSettingCollection> global vtable, dispatch vfunc+0x10 on sub_1401499e0() result, then release.
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420b01b8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void Setting_dtor_c2320(Setting* self);  // 140fc2320

extern "C" void sub_141783bb0() {
  try {
    DAT_1420b01b8 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420b01b8);
    Setting_dtor_c2320(reinterpret_cast<Setting*>(&DAT_1420b01b8));
  } catch (...) {
    throw;
  }
}
