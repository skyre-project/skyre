// name: Setting_fMaxTime_HAVOK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1778 is the setting "fMaxTime:HAVOK")
// sub_1417b3690: store vftable into DAT_1420d1778, virtual-call via sub_14019d780 result, then sub_140fc2320(&DAT_1420d1778).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d1778;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417b3690(void) {
  try {
    DAT_1420d1778 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420d1778);
    ((Setting*)&DAT_1420d1778)->Destroy();
  } catch (...) {
    throw;
  }
}
