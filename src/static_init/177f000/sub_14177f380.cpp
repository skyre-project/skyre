// name: Setting_sFailedActivation_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aea48 is the setting "sFailedActivation")
// sub_14177f380: install SettingT<GameSettingCollection> vftable in global, dispatch via singleton vfunc+0x10, then tear down the global setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
struct EhScope { ~EhScope() {} };
}

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aea48;
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14177f380() {
  EhScope g;
  DAT_1420aea48 = SettingT_GameSettingCollection_vftable;
  GameSettingCollection* r = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  r->Remove(&DAT_1420aea48);
  ((Setting*)&DAT_1420aea48)->Destroy();
}
