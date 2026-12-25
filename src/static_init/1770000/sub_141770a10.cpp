// name: Setting_fJumpMoveBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a89a0 is the setting "fJumpMoveBase")
// sub_141770a10: set GameSettingCollection setting vftable global, call vfunc +0x10 on singleton, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a89a0;
extern "C" char DAT_1417e0360[];

extern "C" void sub_141770a10() {
  try {
    DAT_1420a89a0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&DAT_1420a89a0);
    ((Setting*)&DAT_1420a89a0)->Destroy();
  } catch (...) {
    throw;
  }
}
