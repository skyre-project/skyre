// name: Setting_fZKeyComplexHelperMinDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa0f8 is the setting "fZKeyComplexHelperMinDistance")
// sub_141774d40: init global Setting vtable pointer, call vslot+0x10 on GameSettingCollection singleton, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aa0f8;
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141774d40(void) {
  try {
    Setting_fZKeyComplexHelperMinDistance = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&Setting_fZKeyComplexHelperMinDistance);
    ((Setting*)&Setting_fZKeyComplexHelperMinDistance)->Destroy();
  } catch (...) {
    throw;
  }
}
