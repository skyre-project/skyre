// name: Setting_fDRClampOffset_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d04f0 is the setting "fDRClampOffset:Display")
// sub_1417b3110: init global setting vtable ptr, dispatch via returned object's vslot 0x10, then finalize.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d04f0;

extern "C" void sub_1417b3110(void) {
  try {
    DAT_1420d04f0 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420d04f0);
    ((Setting*)&DAT_1420d04f0)->Destroy();
  } catch (...) {
    throw;
  }
}
