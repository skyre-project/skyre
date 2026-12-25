// name: Setting_sAttributesCount_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abfb8 is the setting "sAttributesCount")
// sub_14177c630: static-init thunk for SettingT<GameSettingCollection> global; registers vtable, calls getter, vcall +0x10, then dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420abfb8;

extern "C" void sub_14177c630(void) {
  try {
    DAT_1420abfb8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_1420abfb8);
    ((Setting*)&DAT_1420abfb8)->Destroy();
  } catch (...) {
    throw;
  }
}
