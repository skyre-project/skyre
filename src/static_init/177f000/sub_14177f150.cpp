// name: Setting_sEquipItemOnPlayer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abeb0 is the setting "sEquipItemOnPlayer")
// sub_14177f150: init global Setting object vptr, virtual-call registration on singleton, then finalize it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420abeb0[];
extern "C" char vtbl_1417e0360[];

extern "C" void sub_14177f150() {
  try {
    *(void**)DAT_1420abeb0 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(DAT_1420abeb0);
    ((Setting*)DAT_1420abeb0)->Destroy();
  } catch (...) {
    throw;
  }
}
