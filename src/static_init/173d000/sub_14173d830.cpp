// name: Setting_sMagicTypeEnchantment_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076958 is the setting "sMagicTypeEnchantment")
// sub_14173d830: stores SettingT<GameSettingCollection> vftable into global, calls vfunc 0x10 on sub_1401499e0() result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_142076958;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14173d830(void) {
  try {
    DAT_142076958 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_142076958);
    ((Setting*)&DAT_142076958)->Destroy();
  } catch (...) {
    throw;
  }
}
