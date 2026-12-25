// name: Setting_fVATSTargetRotateMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a62a0 is the setting "fVATSTargetRotateMult")
// Init GameSettingCollection setting global, virtual-dispatch on singleton with it, then tear it down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a62a0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14176b6a0(void) {
  try {
    DAT_1420a62a0 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420a62a0);
    ((Setting*)&DAT_1420a62a0)->Destroy();
  } catch (...) {
    throw;
  }
}
