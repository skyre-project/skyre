// name: Setting_fGoodPosCheckDepth_HAVOK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1a20 is the setting "fGoodPosCheckDepth:HAVOK")
// sub_1417b3eb0: stores SettingT<INISettingCollection> vtable into global, calls vfunc+0x10 on sub_14019d780() result, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d1a20;

extern "C" void sub_1417b3eb0(void) {
  try {
    DAT_1420d1a20 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420d1a20);
    ((Setting*)&DAT_1420d1a20)->Destroy();
  } catch (...) {
    throw;
  }
}
