// name: Setting_fKarmaModStealing_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0c98 is the setting "fKarmaModStealing")
// SettingT<GameSettingCollection> init thunk: set vtable, call singleton vslot+0x10, dtor global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a0c98;

extern "C" void sub_141753a50(void) {
  try {
    DAT_1420a0c98 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a0c98);
    ((Setting*)&DAT_1420a0c98)->Destroy();
  } catch (...) {
    throw;
  }
}
