// name: Setting_sCurrentLocation_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad2f0 is the setting "sCurrentLocation")
// Stores vftable into DAT_1420ad2f0, virtual-calls via sub_1401499e0 result, then sub_140fc2320(&DAT_1420ad2f0).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ad2f0;

extern "C" void sub_14177df30(void) {
  try {
    DAT_1420ad2f0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ad2f0);
    ((Setting*)&DAT_1420ad2f0)->Destroy();
  } catch (...) {
    throw;
  }
}
