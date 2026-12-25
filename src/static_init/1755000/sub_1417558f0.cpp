// name: Setting_fSneakDetectionSizeSmall_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ee38 is the setting "fSneakDetectionSizeSmall")
// sub_1417558f0: store SettingT<GameSettingCollection> vptr into global, virtual-call singleton(+0x10) with it, then call sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209ee38;

extern "C" void sub_1417558f0() {
  try {
    DAT_14209ee38 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&DAT_14209ee38);
    ((Setting*)&DAT_14209ee38)->Destroy();
  } catch (...) {
    throw;
  }
}
