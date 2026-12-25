// name: Setting_iMaxSummonedCreatures_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab838 is the setting "iMaxSummonedCreatures")
// sub_14177a1a0: init global GameSetting vtable, call getter + vslot 0x10, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420ab838[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14177a1a0() {
  try {
    *(void**)DAT_1420ab838 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420ab838);
    ((Setting*)DAT_1420ab838)->Destroy();
  } catch (...) {
    throw;
  }
}
