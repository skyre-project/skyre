// name: Setting_fPrecipWindMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209e558 is the setting "fPrecipWindMult")
// Static-init thunk: registers GameSettingCollection setting vftable, invokes collection vslot 0x10, then sub_140fc2320 cleanup.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209e558;

extern "C" void sub_14174e040(void) {
  try {
    DAT_14209e558 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_14209e558);
    ((Setting*)&DAT_14209e558)->Destroy();
  } catch (...) {
    throw;
  }
}
