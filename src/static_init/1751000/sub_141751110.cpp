// name: Setting_fActorDefaultTurningSpeed_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a03b0 is the setting "fActorDefaultTurningSpeed")
// sub_141751110: set global setting vtable, call singleton vfunc+0x10 with it, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a03b0;

extern "C" void sub_141751110() {
  try {
    DAT_1420a03b0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a03b0);
    ((Setting*)&DAT_1420a03b0)->Destroy();
  } catch (...) {
    throw;
  }
}
