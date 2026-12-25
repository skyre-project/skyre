// name: Setting_fBribeNPCLevelMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f648 is the setting "fBribeNPCLevelMult")
// Sets global Setting vtable, calls singleton vfunc +0x10 on the global, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209f648;

extern "C" void sub_141751700() {
  try {
    DAT_14209f648 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_14209f648);
    ((Setting*)&DAT_14209f648)->Destroy();
  } catch (...) {
    throw;
  }
}
