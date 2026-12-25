// name: Setting_sMagicTypeSpell_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420768c8 is the setting "sMagicTypeSpell")
// sub_14173da60: init global setting object vtable, dispatch via singleton collection vtbl+0x10, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420768c8;

extern "C" void sub_14173da60(void) {
  try {
    DAT_1420768c8 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420768c8);
    ((Setting*)&DAT_1420768c8)->Destroy();
  } catch (...) {
    throw;
  }
}
