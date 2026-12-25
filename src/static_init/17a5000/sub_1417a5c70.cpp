// name: Setting_fEnchantingRuleOfTen_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420baaf8 is the setting "fEnchantingRuleOfTen")
// sub_1417a5c70: store vtable ptr into global, vcall +0x10 on sub_1401499e0() result with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420baaf8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417a5c70(void) {
  try {
    DAT_1420baaf8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420baaf8);
    ((Setting*)&DAT_1420baaf8)->Destroy();
  } catch (...) {
    throw;
  }
}
