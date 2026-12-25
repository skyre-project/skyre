// name: Setting_fDefaultMass_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209cd30 is the setting "fDefaultMass")
// sub_14174cbb0: stores a vtable into DAT_14209cd30, calls the getter, dispatches vslot 0x10 on the result, then calls the cleanup on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209cd30;

extern "C" void sub_14174cbb0() {
  try {
    DAT_14209cd30 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_14209cd30);
    ((Setting*)&DAT_14209cd30)->Destroy();
  } catch (...) {
    throw;
  }
}
