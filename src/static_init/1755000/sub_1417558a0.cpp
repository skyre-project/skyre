// name: Setting_fSneakDetectionSizeNormal_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ee50 is the setting "fSneakDetectionSizeNormal")
// sub_1417558a0: set global vtable ptr, virtual-call slot 0x10 on sub_1401499e0() result with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" char DAT_14209ee50[];
extern "C" char DAT_1417e0360[];

extern "C" void sub_1417558a0() {
  try {
    *(void**)DAT_14209ee50 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(DAT_14209ee50);
    ((Setting*)DAT_14209ee50)->Destroy();
  } catch (...) {
    throw;
  }
}
