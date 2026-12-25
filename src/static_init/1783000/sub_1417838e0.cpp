// name: Setting_sOpenedContainer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420acbe8 is the setting "sOpenedContainer")
// Sets the GameSettingCollection vtable into a global, invokes a virtual on the settings singleton, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420acbe8;

extern "C" void sub_1417838e0() {
  try {
    DAT_1420acbe8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove(&DAT_1420acbe8);
    ((Setting*)&DAT_1420acbe8)->Destroy();
  } catch (...) {
    throw;
  }
}
