// name: Setting_fUIMistModel_TranslateZ_G_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb458 is the setting "fUIMistModel_TranslateZ_G:Interface")
// sub_1417a93a0: set DAT_1420bb458 to vtable 0x1417ee3f8, dispatch slot +0x10 on sub_14019d780() result, then sub_140fc2320(&DAT_1420bb458).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bb458;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417a93a0(void) {
  try {
    DAT_1420bb458 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420bb458);
    ((Setting*)&DAT_1420bb458)->Destroy();
  } catch (...) {
    throw;
  }
}
