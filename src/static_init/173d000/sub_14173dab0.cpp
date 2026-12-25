// name: Setting_sMagicTypeStaffEnchantment_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420769e8 is the setting "sMagicTypeStaffEnchantment")
// sub_14173dab0: static init, sets vptr of global setting object, registers it with GameSettingCollection, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420769e8;

extern "C" void sub_14173dab0() {
  try {
    DAT_1420769e8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420769e8);
    ((Setting*)&DAT_1420769e8)->Destroy();
  } catch (...) {
    throw;
  }
}
