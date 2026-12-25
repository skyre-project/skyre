// name: Setting_sAdd_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0158 is the setting "sAdd")
// sub_14177bdc0: init global setting-vtable slot, call getter + vfunc+0x10, then sub_140fc2320 on the slot.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b0158;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14177bdc0() {
  try {
    DAT_1420b0158 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420b0158);
    ((Setting*)&DAT_1420b0158)->Destroy();
  } catch (...) {
    throw;
  }
}
