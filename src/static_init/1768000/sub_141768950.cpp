// name: Setting_fPhysicsDamageSpeedBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6b58 is the setting "fPhysicsDamageSpeedBase")
// sub_141768950: static-init thunk; registers SettingT<GameSettingCollection> global with collection vfunc+0x10, then calls sub_140fc2320 on it.
#include "types/GameSettingCollection.h"
#include "types/Setting.h"
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a6b58;

extern "C" void sub_141768950() {
  try {
    DAT_1420a6b58 = SettingT_GameSettingCollection_vftable;
    void* v0 = GameSettingCollection_GetSingleton();
    ((GameSettingCollection*)v0)->Remove((void*)&DAT_1420a6b58);  // class: GUESS (confidence: medium) (read, not recorded)
    ((Setting*)&DAT_1420a6b58)->Destroy();
  } catch (...) {
    throw;
  }
}
