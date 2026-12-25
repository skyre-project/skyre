// name: Setting_sRSMCheekboneWidth_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae028 is the setting "sRSMCheekboneWidth")
// sub_141784b00: init GameSettingCollection setting slot, dispatch via singleton vtable +0x10, then finalize.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ae028;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141784b00() {
  try {
    Setting_sRSMCheekboneWidth = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&Setting_sRSMCheekboneWidth);
    ((Setting*)&Setting_sRSMCheekboneWidth)->Destroy();
  } catch (...) {
    throw;
  }
}
