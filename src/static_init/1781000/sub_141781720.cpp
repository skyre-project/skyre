// name: Setting_sMagicEffectNotApplied_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af900 is the setting "sMagicEffectNotApplied")
// sub_141781720: init global setting vtable, call singleton vfunc+0x10 with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420af900;

extern "C" void sub_141781720() {
  try {
    DAT_1420af900 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_1420af900);
    ((Setting*)&DAT_1420af900)->Destroy();
  } catch (...) {
    throw;
  }
}
