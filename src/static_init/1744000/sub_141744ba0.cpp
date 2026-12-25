// name: Setting_sSeasonWinter_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a5a0 is the setting "sSeasonWinter")
// sub_141744ba0: install SettingT<GameSettingCollection> vtable into global setting, call vfunc+0x10 on singleton, then dtor the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* DAT_14207a5a0;
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141744ba0() {
  struct Guard {
    ~Guard() { ((Setting*)&DAT_14207a5a0)->Destroy(); }
  } g;
  DAT_14207a5a0 = (void*)SettingT_GameSettingCollection_vftable;
  GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v0->Remove(&DAT_14207a5a0);
}
