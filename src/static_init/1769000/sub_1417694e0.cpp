// name: Setting_fShieldBashPCMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5ec8 is the setting "fShieldBashPCMax")
// sub_1417694e0: store SettingT<GameSettingCollection> vftable into global, call vslot+0x10 on sub_1401499e0() result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a5ec8;
extern "C" char DAT_1417e0360[];

extern "C" void sub_1417694e0(void) {
  try {
    DAT_1420a5ec8 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a5ec8);
    ((Setting*)&DAT_1420a5ec8)->Destroy();
  } catch (...) {
    throw;
  }
}
