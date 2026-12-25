// name: Setting_iHWThread5_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1868 is the setting "iHWThread5:General")
// sub_1417b3aa0: init global INI-setting vtable slot, virtual-dispatch on sub_14019d780() result, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d1868;

extern "C" void sub_1417b3aa0() {
  try {
    DAT_1420d1868 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420d1868);
    ((Setting*)&DAT_1420d1868)->Destroy();
  } catch (...) {
    throw;
  }
}
