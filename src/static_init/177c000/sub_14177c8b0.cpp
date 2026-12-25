// name: Setting_sBleedingOutMessage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aecd0 is the setting "sBleedingOutMessage")
// sub_14177c8b0: stores SettingT vtable into global, virtual-dispatches on getter result, then tears the global down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aecd0;

extern "C" void sub_14177c8b0(void) {
  try {
    DAT_1420aecd0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420aecd0);
    ((Setting*)&DAT_1420aecd0)->Destroy();
  } catch (...) {
    throw;
  }
}
