// name: Setting_fAIMarkerDestinationRadius_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f9d8 is the setting "fAIMarkerDestinationRadius")
// sub_141750210: store GameSettingCollection vftable into DAT_14209f9d8, virtual-dispatch on singleton, then destroy/release the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209f9d8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141750210(void) {
  try {
    DAT_14209f9d8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_14209f9d8);
    ((Setting*)&DAT_14209f9d8)->Destroy();
  } catch (...) {
    throw;
  }
}
