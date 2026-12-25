// name: Setting_fVATSSafetyMaxTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5550 is the setting "fVATSSafetyMaxTime")
// sub_14176b0b0: init SettingT<GameSettingCollection> global vtable, call getter, vcall +0x10, then dtor-like call
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420a5550[];
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14176b0b0(void) {
  try {
    *(void**)DAT_1420a5550 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(DAT_1420a5550);
    ((Setting*)DAT_1420a5550)->Destroy();
  } catch (...) {
    throw;
  }
}
