// name: Setting_sDropQuestItemWarning_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac108 is the setting "sDropQuestItemWarning")
// sub_14177e890: sets global Setting vtable, calls getter, vfunc+0x10 with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ac108;

extern "C" void sub_14177e890() {
  try {
    DAT_1420ac108 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420ac108);
    ((Setting*)&DAT_1420ac108)->Destroy();
  } catch (...) {
    throw;
  }
}
