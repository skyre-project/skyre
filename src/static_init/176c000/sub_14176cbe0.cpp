// name: Setting_iArmorDamageGauntletsChance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5c70 is the setting "iArmorDamageGauntletsChance")
// sub_14176cbe0: init SettingT<GameSettingCollection> global vtable, vcall singleton, teardown.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a5c70;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14176cbe0() {
  try {
    DAT_1420a5c70 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a5c70);
    ((Setting*)&DAT_1420a5c70)->Destroy();
  } catch (...) {
    throw;
  }
}
