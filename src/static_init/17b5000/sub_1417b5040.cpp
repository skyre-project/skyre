// name: Setting_bUseCharRBExtrapolation_HAVOK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d24e0 is the setting "bUseCharRBExtrapolation:HAVOK")
// sub_1417b5040: set DAT_1420d24e0 to a vtable, call singleton vfunc+0x10 with &DAT_1420d24e0, then sub_140fc2320(&DAT_1420d24e0).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d24e0;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417b5040(void) {
  try {
    DAT_1420d24e0 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420d24e0);
    ((Setting*)&DAT_1420d24e0)->Destroy();
  } catch (...) { throw; }
}
