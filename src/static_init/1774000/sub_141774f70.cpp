// name: Setting_fZKeyMaxForce_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa050 is the setting "fZKeyMaxForce")
// Stores SettingT vptr into global, virtual-calls sub_1401499e0() result with the global, then sub_140fc2320(global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1420aa050[];
extern "C" char DAT_1417e0360[];
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141774f70(void) {
  try {
    *(void**)Setting_fZKeyMaxForce = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)Setting_fZKeyMaxForce);
    ((Setting*)Setting_fZKeyMaxForce)->Destroy();
  } catch (...) {
    throw;
  }
}
