// name: Setting_fVATSCamTransRBRampDown_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5628 is the setting "fVATSCamTransRBRampDown")
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420a5628[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void Setting_dtor_c2320(void* self);  // 140fc2320
extern "C" void sub_14176a250() {
  try {
    *(void**)DAT_1420a5628 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(DAT_1420a5628);
    Setting_dtor_c2320(DAT_1420a5628);
  } catch (...) {
    throw;
  }
}
