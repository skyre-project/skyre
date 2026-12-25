// name: Setting_sIngredients_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad6e0 is the setting "sIngredients")
// sub_1417808c0: install SettingT<GameSettingCollection> vtable in global, dispatch via vfunc+0x10, then finalize.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420ad6e0[];
extern "C" char DAT_1417e0360[];

extern "C" void sub_1417808c0(void) {
  try {
    *(void**)DAT_1420ad6e0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420ad6e0);
    ((Setting*)DAT_1420ad6e0)->Destroy();
  } catch (...) {
    throw;
  }
}
