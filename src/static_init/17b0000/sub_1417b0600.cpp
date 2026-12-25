// name: Setting_bMultiThreadBoneUpdate_Animation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420c5a00 is the setting "bMultiThreadBoneUpdate:Animation")
// sub_1417b0600: store vtable into DAT_1420c5a00, vcall on sub_14019d780() result with it, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420c5a00;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417b0600(void) {
  try {
    DAT_1420c5a00 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420c5a00);
    ((Setting*)&DAT_1420c5a00)->Destroy();
  } catch (...) {
    throw;
  }
}
