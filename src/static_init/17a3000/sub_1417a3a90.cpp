// name: Setting_fOverShoulderRangedMountedPosZ_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ba370 is the setting "fOverShoulderRangedMountedPosZ")
// sub_1417a3a90: init DAT_1420ba370 with SettingT vtable, call getter + vslot 0x10, then teardown
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ba370;

extern "C" void sub_1417a3a90() {
  struct G {
    ~G() { ((Setting*)&DAT_1420ba370)->Destroy(); }
  } g;
  DAT_1420ba370 = (void*)SettingT_GameSettingCollection_vftable;
  GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v0->Remove((void*)&DAT_1420ba370);
}
