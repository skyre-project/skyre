// name: Setting_fRagdollFeedback_FootIK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1ea0 is the setting "fRagdollFeedback:FootIK")
// sub_1417b4b50: static-init thunk; stores vtable ptr into DAT_1420d1ea0, calls vfunc+0x10 on sub_14019d780() result, then sub_140fc2320(&DAT_1420d1ea0).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d1ea0;

extern "C" void sub_1417b4b50() {
  try {
    DAT_1420d1ea0 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420d1ea0);
    ((Setting*)&DAT_1420d1ea0)->Destroy();
  } catch (...) {
    throw;
  }
}
