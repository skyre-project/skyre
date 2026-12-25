// name: Setting_iSoulLevelValueCommon_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207b558 is the setting "iSoulLevelValueCommon")
// sub_1417478a0: install SettingT<GameSettingCollection> vtable in global, register via singleton vfunc +0x10, then call sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14207b558;
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417478a0() {
  try {
    DAT_14207b558 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_14207b558);
    ((Setting*)&DAT_14207b558)->Destroy();
  } catch (...) {
    throw;
  }
}
