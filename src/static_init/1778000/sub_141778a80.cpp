// name: Setting_fMagicTelekinesisComplexSpringElasticity_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab2b0 is the setting "fMagicTelekinesisComplexSpringElasticity")
// sub_141778a80: init global setting vtable, call getter, vcall +0x10 with &global, then sub_140fc2320(&global)
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420ab2b0;
extern "C" char vtbl_1417e0360[];

extern "C" void sub_141778a80(void) {
  try {
    Setting_fMagicTelekinesisComplexSpringElasticity = vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&Setting_fMagicTelekinesisComplexSpringElasticity);
    ((Setting*)&Setting_fMagicTelekinesisComplexSpringElasticity)->Destroy();
  } catch (...) {
    throw;
  }
}
