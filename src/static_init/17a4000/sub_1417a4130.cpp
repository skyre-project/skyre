// name: Setting_fMouseWheelZoomIncrement_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba5b0 is the setting "fMouseWheelZoomIncrement:Camera")
// sub_1417a4130: init global Setting vptr, virtual-call singleton slot 0x10 with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420ba5b0;

extern "C" void sub_1417a4130() {
  try {
    DAT_1420ba5b0 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420ba5b0);
    ((Setting*)&DAT_1420ba5b0)->Destroy();
  } catch (...) {
    throw;
  }
}
