// name: Setting_iSprayDecalsDebug_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142079370 is the setting "iSprayDecalsDebug")
// sub_141741cb0: installs SettingT<GameSettingCollection> vtable into global, registers it via vfunc +0x10, then tears it down via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_142079370;

extern "C" void sub_141741cb0() {
  try {
    DAT_142079370 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_142079370);
    ((Setting*)&DAT_142079370)->Destroy();
  } catch (...) {
    throw;
  }
}
