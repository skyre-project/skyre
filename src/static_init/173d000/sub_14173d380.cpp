// name: Setting_sMagicDeliveryTargetLocation_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076ac0 is the setting "sMagicDeliveryTargetLocation")
// sub_14173d380: store SettingT vtable into global, call getter, virtual slot +0x10 with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_142076ac0;
extern "C" char DAT_1417e0360[];

extern "C" void sub_14173d380(void) {
  try {
    DAT_142076ac0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_142076ac0);
    ((Setting*)&DAT_142076ac0)->Destroy();
  } catch (...) {
    throw;
  }
}
