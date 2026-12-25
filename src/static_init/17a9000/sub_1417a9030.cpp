// name: Setting_fUIMistMenu_DefaultLogoNIFScale_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb710 is the setting "fUIMistMenu_DefaultLogoNIFScale:Interface")
// sub_1417a9030: set global vtable ptr, call sub_14019d780()->vfunc+0x10(&g), then sub_140fc2320(&g).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bb710;

extern "C" void sub_1417a9030() {
  try {
    DAT_1420bb710 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420bb710);
    ((Setting*)&DAT_1420bb710)->Destroy();
  } catch (...) {
    throw;
  }
}
