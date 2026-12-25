// name: Setting_fBookXRotation_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba858 is the setting "fBookXRotation:Interface")
// sub_1417a4ba0: set SettingT<INISettingCollection> vtable global, dispatch via getter's vfunc +0x10, then call sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420ba858;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417a4ba0() {
  try {
    Setting_fBookXRotation_Interface = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting((void*)&Setting_fBookXRotation_Interface);
    ((Setting*)&Setting_fBookXRotation_Interface)->Destroy();
  } catch (...) {
    throw;
  }
}
