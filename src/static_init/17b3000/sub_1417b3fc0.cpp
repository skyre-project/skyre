// name: Setting_bFootIK_RagdollAnim_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1c00 is the setting "bFootIK:RagdollAnim")
// sub_1417b3fc0: store vftable into DAT_1420d1c00, virtual-dispatch on sub_14019d780() result, then sub_140fc2320(&DAT_1420d1c00)
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d1c00;

extern "C" void sub_1417b3fc0(void) {
  try {
    DAT_1420d1c00 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420d1c00);
    ((Setting*)&DAT_1420d1c00)->Destroy();
  } catch (...) {
    throw;
  }
}
