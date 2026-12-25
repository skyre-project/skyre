// name: Setting_sMagicEffectItemOn_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420764a0 is the setting "sMagicEffectItemOn")
// sub_14173c440: store SettingT<GameSettingCollection> vtable into global, call getter, vcall slot+0x10, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420764a0;

extern "C" void sub_14173c440(void) {
  try {
    DAT_1420764a0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420764a0);
    ((Setting*)&DAT_1420764a0)->Destroy();
  } catch (...) {
    throw;
  }
}
