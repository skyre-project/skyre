// name: Setting_fCharControllerWarpDistSqr_HAVOK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d19d8 is the setting "fCharControllerWarpDistSqr:HAVOK")
// sub_1417b3d70: set global vtable slot, virtual-call sub_14019d780() result with &slot, then sub_140fc2320(&slot).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d19d8;

extern "C" void sub_1417b3d70(void) {
  try {
    DAT_1420d19d8 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420d19d8);
    ((Setting*)&DAT_1420d19d8)->Destroy();
  } catch (...) {
    throw;
  }
}
