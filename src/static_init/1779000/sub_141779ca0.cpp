// name: Setting_fSummonedCreatureSearchRadius_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab868 is the setting "fSummonedCreatureSearchRadius")
// Stores the GameSettingCollection vtable into a static setting, calls the collection's vslot 0x10 with it, then tears it down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ab868;

extern "C" void sub_141779ca0(void) {
  try {
    DAT_1420ab868 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420ab868);
    ((Setting*)&DAT_1420ab868)->Destroy();
  } catch (...) {
    throw;
  }
}
