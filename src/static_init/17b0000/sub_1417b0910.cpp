// name: Setting_fAnimInterpMinTime_Animation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420c5a80 is the setting "fAnimInterpMinTime:Animation")
// sub_1417b0910: init setting vtable at DAT_1420c5a80, register via vfunc +0x10 of sub_14019d780 result, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420c5a80;

extern "C" void sub_1417b0910(void) {
  try {
    DAT_1420c5a80 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420c5a80);
    ((Setting*)&DAT_1420c5a80)->Destroy();
  } catch (...) {
    throw;
  }
}
