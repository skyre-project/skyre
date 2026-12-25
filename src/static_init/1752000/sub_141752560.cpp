// name: Setting_fDistanceProjectileExplosionDetection_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fa80 is the setting "fDistanceProjectileExplosionDetection")
// sub_141752560: init global SettingT<GameSettingCollection>, virtual register call, then destroy it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" char DAT_14209fa80[];

extern "C" void sub_141752560() {
  struct Guard {
    ~Guard() { ((Setting*)DAT_14209fa80)->Destroy(); }
  } g;
  *(char**)DAT_14209fa80 = SettingT_GameSettingCollection_vftable;
  GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v0->Remove(DAT_14209fa80);
}
