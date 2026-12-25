// name: Setting_fPerkLightArmorMasterRatingMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6888 is the setting "fPerkLightArmorMasterRatingMult")
// sub_141768720: init global GameSetting vtable slot, virtual-register it on the GameSettingCollection, then call sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a6888;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141768720() {
  try {
    DAT_1420a6888 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420a6888);
    ((Setting*)&DAT_1420a6888)->Destroy();
  } catch (...) {
    throw;
  }
}
