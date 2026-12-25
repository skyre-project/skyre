// name: Setting_fSneakDetectionSizeVeryLarge_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ee80 is the setting "fSneakDetectionSizeVeryLarge")
// Store SettingT<GameSettingCollection> vtable into DAT_14209ee80, dispatch via vslot +0x10, then call sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209ee80;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141755940() {
  try {
    DAT_14209ee80 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_14209ee80);
    ((Setting*)&DAT_14209ee80)->Destroy();
  } catch (...) {
    throw;
  }
}
