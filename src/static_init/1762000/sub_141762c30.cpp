// name: Setting_fBloodSplatterFlareMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6db0 is the setting "fBloodSplatterFlareMult")
// Stores a vtable ptr into DAT_1420a6db0, calls sub_1401499e0, vcall slot +0x10 on result, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a6db0;
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141762c30(void) {
  try {
    DAT_1420a6db0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove((void*)&DAT_1420a6db0);
    ((Setting*)&DAT_1420a6db0)->Destroy();
  } catch (...) {
    throw;
  }
}
