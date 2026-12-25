// name: Setting_sTeammateCantGiveOutfit_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aec70 is the setting "sTeammateCantGiveOutfit")
// Static-init thunk: publish SettingT<GameSettingCollection> vtable into global, call factory vfunc+0x10, tear down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aec70;

extern "C" void sub_141788340() {
  try {
    DAT_1420aec70 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420aec70);
    ((Setting*)&DAT_1420aec70)->Destroy();
  } catch (...) {
    throw;
  }
}
