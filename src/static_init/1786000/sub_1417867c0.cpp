// name: Setting_sRestartToUseNewContent_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac5b8 is the setting "sRestartToUseNewContent")
// sub_1417867c0: stores SettingT<GameSettingCollection> vftable into DAT_1420ac5b8, calls getter, vcall +0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ac5b8;

extern "C" void sub_1417867c0(void) {
  try {
    DAT_1420ac5b8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420ac5b8);
    ((Setting*)&DAT_1420ac5b8)->Destroy();
  } catch (...) {
    throw;
  }
}
