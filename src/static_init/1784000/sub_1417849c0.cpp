// name: Setting_sRSMBrowWidth_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae088 is the setting "sRSMBrowWidth")
// sub_1417849c0: set global setting vtable, virtual call on collection singleton, then destroy setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" void* DAT_1420ae088;
extern "C" char DAT_1417e0360[];

extern "C" void sub_1417849c0(void) {
  try {
    Setting_sRSMBrowWidth = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&Setting_sRSMBrowWidth);
    ((Setting*)&Setting_sRSMBrowWidth)->Destroy();
  } catch (...) {
    throw;
  }
}
