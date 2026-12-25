// name: Setting_sLockLevelNameVeryHard_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142077350 is the setting "sLockLevelNameVeryHard")
// sub_14173e820: store vtable into DAT_142077350, vcall +0x10 on sub_1401499e0() result, then sub_140fc2320(&global) on scope exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_142077350;

extern "C" void sub_14173e820(void) {
  struct Guard { ~Guard() { ((Setting*)&DAT_142077350)->Destroy(); } } g;
  DAT_142077350 = (void*)SettingT_GameSettingCollection_vftable;
  GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v->Remove((void*)&DAT_142077350);
}
