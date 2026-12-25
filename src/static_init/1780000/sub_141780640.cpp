// name: Setting_sHold_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad308 is the setting "sHold")
// Stores SettingT<GameSettingCollection> vftable into DAT_1420ad308, calls vslot+0x10 on the singleton, then runs the setting dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ad308;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141780640() {
  try {
    DAT_1420ad308 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ad308);
    ((Setting*)&DAT_1420ad308)->Destroy();
  } catch (...) {
    throw;
  }
}
