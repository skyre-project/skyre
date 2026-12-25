// name: Setting_bFindContactPointsOnAdd_HAVOK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d17f0 is the setting "bFindContactPointsOnAdd:HAVOK")
// Stores INISettingCollection vftable into global, invokes vtable+0x10 on sub_14019d780() result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d17f0;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417b3640(void) {
  try {
    DAT_1420d17f0 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting(&DAT_1420d17f0);
    ((Setting*)&DAT_1420d17f0)->Destroy();
  } catch (...) {
    throw;
  }
}
