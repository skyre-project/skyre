// name: Setting_rUIMistMenu_AmbientYPosRGB_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb6c8 is the setting "rUIMistMenu_AmbientYPosRGB:Interface")
// sub_1417a94e0: set global vtable ptr, call factory, virtual +0x10 dispatch on result, then call sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420bb6c8;
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_1417a94e0(void) {
  try {
    DAT_1420bb6c8 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting(&DAT_1420bb6c8);
    ((Setting*)&DAT_1420bb6c8)->Destroy();
  } catch (...) {
    throw;
  }
}
