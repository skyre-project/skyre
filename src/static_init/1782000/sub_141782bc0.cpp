// name: Setting_sNoProfileSelected_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac648 is the setting "sNoProfileSelected")
// Stores a GameSettingCollection vtable into a global setting, registers it via the collection's vfunc +0x10, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ac648;

extern "C" void sub_141782bc0() {
  try {
    DAT_1420ac648 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ac648);
    ((Setting*)&DAT_1420ac648)->Destroy();
  } catch (...) {
    throw;
  }
}
