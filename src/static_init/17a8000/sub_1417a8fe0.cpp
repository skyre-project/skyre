// name: Setting_fUIMistMenu_CameraZ_G_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb608 is the setting "fUIMistMenu_CameraZ_G:Interface")
// sub_1417a8fe0: store settings vtable into global, dispatch via sub_14019d780 result, then call sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bb608;

extern "C" void sub_1417a8fe0(void) {
  try {
    DAT_1420bb608 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420bb608);
    ((Setting*)&DAT_1420bb608)->Destroy();
  } catch (...) {
    throw;
  }
}
