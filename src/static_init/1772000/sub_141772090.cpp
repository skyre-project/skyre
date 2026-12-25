// name: Setting_fPersAdmireWillp_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8028 is the setting "fPersAdmireWillp")
// sub_141772090: init SettingT<GameSettingCollection> global vtable, virtual call on singleton, then release.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a8028;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;

extern "C" void sub_141772090(void) {
  try {
    DAT_1420a8028 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a8028);
    ((Setting*)&DAT_1420a8028)->Destroy();
  } catch (...) {
    throw;
  }
}
