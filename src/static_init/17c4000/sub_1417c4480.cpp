// name: Setting_fSpecMaskBegin_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d86d8 is the setting "fSpecMaskBegin:Display")
// Stores vtable into global, virtual-dispatches via sub_14019d780 result, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d86d8;
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417c4480() {
  try {
    DAT_1420d86d8 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting(&DAT_1420d86d8);
    ((Setting*)&DAT_1420d86d8)->Destroy();
  } catch (...) {
    throw;
  }
}
