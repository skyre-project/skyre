// name: Setting_uiFeedbackTimeout_RagdollFeedback_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1ed0 is the setting "uiFeedbackTimeout:RagdollFeedback")
// sub_1417b4e70: init DAT_1420d1ed0 with SettingT<INISettingCollection> vtable, call getter + vslot 0x10, then sub_140fc2320
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d1ed0;
extern "C" void sub_1417b4e70(void) {
  try {
    DAT_1420d1ed0 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420d1ed0);
    ((Setting*)&DAT_1420d1ed0)->Destroy();
  } catch (...) {
    throw;
  }
}
