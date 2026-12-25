// name: Setting_iXPLevelHackComputerVeryHard_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b26a0 is the setting "iXPLevelHackComputerVeryHard")
// Stores SettingT<GameSettingCollection> vtable into global, registers it via singleton vcall +0x10, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b26a0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14178bd90() {
  try {
    DAT_1420b26a0 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&DAT_1420b26a0);
    ((Setting*)&DAT_1420b26a0)->Destroy();
  } catch (...) {
    throw;
  }
}
