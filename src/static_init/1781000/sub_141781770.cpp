// name: Setting_sMagicEffectResisted_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af8e8 is the setting "sMagicEffectResisted")
// Stores SettingT<GameSettingCollection> vtable into global, calls getter + vfunc(+0x10), then tears down the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420af8e8;

extern "C" void sub_141781770() {
  try {
    DAT_1420af8e8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420af8e8);
    ((Setting*)&DAT_1420af8e8)->Destroy();
  } catch (...) {
    throw;
  }
}
