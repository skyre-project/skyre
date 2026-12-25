// name: Setting_fHorseOffsetZ_Cart_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14209e070 is the setting "fHorseOffsetZ:Cart")
// sub_14174d5d0: set global vtable ptr, virtual-dispatch via sub_14019d780 result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_14209e070;
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_14174d5d0(void) {
  try {
    DAT_14209e070 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting((void*)&DAT_14209e070);
    ((Setting*)&DAT_14209e070)->Destroy();
  } catch (...) {
    throw;
  }
}
