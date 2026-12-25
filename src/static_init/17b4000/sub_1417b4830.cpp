// name: Setting_fMaxStepVertError_FootIK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1e40 is the setting "fMaxStepVertError:FootIK")
// sub_1417b4830: store INISettingCollection vtable into global, dispatch vfunc +0x10 on singleton, then call sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d1e40;

extern "C" void sub_1417b4830(void) {
  try {
    DAT_1420d1e40 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting(&DAT_1420d1e40);
    ((Setting*)&DAT_1420d1e40)->Destroy();
  } catch (...) {
    throw;
  }
}
