// name: Setting_fPathPointTurningSpeed_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b8068 is the setting "fPathPointTurningSpeed")
// sub_14179d960: installs SettingT<GameSettingCollection> vtable into global, registers it with the collection via vfunc +0x10, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b8068;

extern "C" void sub_14179d960() {
  try {
    DAT_1420b8068 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove(&DAT_1420b8068);
    ((Setting*)&DAT_1420b8068)->Destroy();
  } catch (...) {
    throw;
  }
}
