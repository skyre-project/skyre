// name: Setting_sRSMChinLength_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae100 is the setting "sRSMChinLength")
// sub_141784bf0: set GameSettingCollection vtable on global setting, vcall singleton+0x10, then cleanup.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ae100;

extern "C" void sub_141784bf0() {
  try {
    Setting_sRSMChinLength = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&Setting_sRSMChinLength);
    ((Setting*)&Setting_sRSMChinLength)->Destroy();
  } catch (...) {
    throw;
  }
}
