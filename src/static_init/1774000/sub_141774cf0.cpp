// name: Setting_fXPPerSkillRank_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8ce8 is the setting "fXPPerSkillRank")
// Stores the SettingT vtable into a global, invokes the vtable slot +0x10 on the sub_1401499e0 singleton with that global's address, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a8ce8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141774cf0() {
  try {
    DAT_1420a8ce8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a8ce8);
    ((Setting*)&DAT_1420a8ce8)->Destroy();
  } catch (...) {
    throw;
  }
}
