// name: Setting_sMagicEffectItemSecondsSingular_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420764d0 is the setting "sMagicEffectItemSecondsSingular")
// sub_14173c620: static-init thunk; sets vptr of global setting, registers it via getter vfunc +0x10, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420764d0;

extern "C" void sub_14173c620(void) {
  try {
    DAT_1420764d0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420764d0);
    ((Setting*)&DAT_1420764d0)->Destroy();
  } catch (...) {
    throw;
  }
}
