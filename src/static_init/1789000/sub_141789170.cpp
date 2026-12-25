// name: Setting_fBlinkDownTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0340 is the setting "fBlinkDownTime")
// sub_141789170: install SettingT<GameSettingCollection> vftable in global, vcall +0x10 on singleton, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b0340;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141789170(void)
{
  try {
    DAT_1420b0340 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420b0340);
    ((Setting*)&DAT_1420b0340)->Destroy();
  } catch (...) {
    throw;
  }
}
