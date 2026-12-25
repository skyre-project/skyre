// name: Setting_fCrimeDispPickpocket_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8e38 is the setting "fCrimeDispPickpocket")
// sub_14176eda0: set GameSettingCollection vtable into global, virtual-dispatch registration, then teardown.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a8e38;
extern "C" char DAT_1417e0360[];
extern "C" void sub_14176eda0(void) {
  try {
    DAT_1420a8e38 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420a8e38);
    ((Setting*)&DAT_1420a8e38)->Destroy();
  } catch (...) {
    throw;
  }
}
