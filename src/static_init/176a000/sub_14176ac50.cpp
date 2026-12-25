// name: Setting_fVATSMoveCameraLimbPercent_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6378 is the setting "fVATSMoveCameraLimbPercent")
// sub_14176ac50: init global GameSettingCollection setting object, virtual register call, then sub_140fc2320 cleanup.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1420a6378[];
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14176ac50() {
  try {
    *(void**)DAT_1420a6378 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420a6378);
    ((Setting*)DAT_1420a6378)->Destroy();
  } catch (...) {
    throw;
  }
}
