// name: Setting_fDetectionUpdateTimeMinComplex_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f060 is the setting "fDetectionUpdateTimeMinComplex")
// sub_141752420: install SettingT<GameSettingCollection> vtable into global, call vfunc+0x10 on singleton, then finalize setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_14209f060;
extern "C" char DAT_1417e0360[];

extern "C" void sub_141752420(void) {
  try {
    Setting_fDetectionUpdateTimeMinComplex = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&Setting_fDetectionUpdateTimeMinComplex);
    ((Setting*)&Setting_fDetectionUpdateTimeMinComplex)->Destroy();
  } catch (...) {
    throw;
  }
}
