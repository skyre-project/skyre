// name: Setting_fFavorRequestPickDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f5e8 is the setting "fFavorRequestPickDistance")
// Sets SettingT<GameSettingCollection> vtable on global, dispatches via sub_1401499e0 result, then releases global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_14209f5e8;
extern "C" char vtbl_1417e0360[];

extern "C" void sub_141752ce0() {
  try {
    Setting_fFavorRequestPickDistance = (void*)vtbl_1417e0360;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove(&Setting_fFavorRequestPickDistance);
    ((Setting*)&Setting_fFavorRequestPickDistance)->Destroy();
  } catch (...) {
    throw;
  }
}
