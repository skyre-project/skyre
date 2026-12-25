// name: Setting_fAIMaxLargeCreatureHeadTrackDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ff48 is the setting "fAIMaxLargeCreatureHeadTrackDistance")
// sub_1417503a0: store settings vtable into DAT_14209ff48, virtual-call via getter result, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" void* DAT_14209ff48;
extern "C" char DAT_1417e0360[];

extern "C" void sub_1417503a0() {
  try {
    DAT_14209ff48 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_14209ff48);
    ((Setting*)&DAT_14209ff48)->Destroy();
  } catch (...) {
    throw;
  }
}
