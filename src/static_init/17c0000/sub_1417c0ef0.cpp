// name: Setting_fSkyCellRefFadeDistance_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d6770 is the setting "fSkyCellRefFadeDistance")
// sub_1417c0ef0: stores SettingT<INIPrefSettingCollection> vtable into global, calls vfunc+0x10 on singleton, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" char DAT_1417efb70[];
extern "C" void* DAT_1420d6770;

extern "C" void sub_1417c0ef0() {
  try {
    DAT_1420d6770 = (void*)SettingT_INIPrefSettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
    v->RemoveSetting(&DAT_1420d6770);
    ((Setting*)&DAT_1420d6770)->Destroy();
  } catch (...) {
    throw;
  }
}
