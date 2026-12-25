// name: Setting_fFollowerSpacingAtDoors_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0dd0 is the setting "fFollowerSpacingAtDoors")
// Stores a vtable pointer into a global, invokes a virtual on the getter's result with the global's address, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" void* DAT_1420a0dd0;
extern "C" char DAT_1417e0360[];

extern "C" void sub_141753230() {
  try {
    DAT_1420a0dd0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a0dd0);
    ((Setting*)&DAT_1420a0dd0)->Destroy();
  } catch (...) {
    throw;
  }
}
