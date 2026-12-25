// name: Setting_fVATSTargetScanRotateMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a62b8 is the setting "fVATSTargetScanRotateMult")
// sub_14176b6f0: init SettingT<GameSettingCollection> global vtable, virtual-dispatch on getter result, then sub_140fc2320 cleanup
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* DAT_1420a62b8;
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;

extern "C" void sub_14176b6f0() {
  try {
    DAT_1420a62b8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a62b8);
    ((Setting*)&DAT_1420a62b8)->Destroy();
  } catch (...) {
    throw;
  }
}
