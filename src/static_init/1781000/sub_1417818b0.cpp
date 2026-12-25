// name: Setting_sMagnitudeText_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac8e8 is the setting "sMagnitudeText")
// Stores a vtable pointer into DAT_1420ac8e8, makes a virtual call on sub_1401499e0()'s result with that global's address, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420ac8e8;
extern "C" char DAT_1417e0360[];

extern "C" void sub_1417818b0() {
  try {
    DAT_1420ac8e8 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ac8e8);
    ((Setting*)&DAT_1420ac8e8)->Destroy();
  } catch (...) {
    throw;
  }
}
