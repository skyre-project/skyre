// name: Setting_fShoutRumbleSmallMotorDurationV3_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142099228 is the setting "fShoutRumbleSmallMotorDurationV3")
// sub_14174ad50: set GameSettingCollection setting vptr, notify collection via vfunc +0x10, dtor setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_142099228[];
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14174ad50(void) {
  try {
    *(void**)DAT_142099228 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_142099228);
    ((Setting*)DAT_142099228)->Destroy();
  } catch (...) {
    throw;
  }
}
