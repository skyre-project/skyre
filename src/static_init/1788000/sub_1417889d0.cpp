// name: Setting_sVatsBodyPart_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad890 is the setting "sVatsBodyPart")
// sub_1417889d0: init static SettingT<GameSettingCollection> vtable slot, register with collection, dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ad890;

extern "C" void sub_1417889d0() {
  try {
    DAT_1420ad890 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420ad890);
    ((Setting*)&DAT_1420ad890)->Destroy();
  } catch (...) {
    throw;
  }
}
