// name: Setting_fKnockdownChance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7260 is the setting "fKnockdownChance")
// Stores SettingT<GameSettingCollection> vtable into global, invokes vfunc+0x10 on the singleton with it, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a7260;

extern "C" void sub_141768040() {
  try {
    DAT_1420a7260 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_1420a7260);
    ((Setting*)&DAT_1420a7260)->Destroy();
  } catch (...) {
    throw;
  }
}
