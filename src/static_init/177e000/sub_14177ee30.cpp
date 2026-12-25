// name: Setting_sEnchantInsufficientCharge_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0068 is the setting "sEnchantInsufficientCharge")
// Stores SettingT vtable into DAT_1420b0068, registers via virtual +0x10 on the singleton, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b0068;

extern "C" void sub_14177ee30() {
  try {
    DAT_1420b0068 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420b0068);
    ((Setting*)&DAT_1420b0068)->Destroy();
  } catch (...) {
    throw;
  }
}
