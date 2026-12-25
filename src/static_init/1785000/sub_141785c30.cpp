// name: Setting_sRadioStationDiscovered_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420acca8 is the setting "sRadioStationDiscovered")
// Sets the GameSettingCollection vtable into a global, calls the vfunc+0x10 on the singleton with it, then finalizes.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420acca8;
extern "C" char vtbl_1417e0360[];

extern "C" void sub_141785c30() {
  try {
    DAT_1420acca8 = (void*)vtbl_1417e0360;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420acca8);
    ((Setting*)&DAT_1420acca8)->Destroy();
  } catch (...) {
    throw;
  }
}
