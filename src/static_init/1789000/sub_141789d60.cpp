// name: Setting_bUseCustomizationMorphs_FaceGen_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b0758 is the setting "bUseCustomizationMorphs:FaceGen")
// sub_141789d60: init INISettingCollection-vtable global, dispatch vfunc+0x10 on it, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1420b0758[];
extern "C" char DAT_1417ee3f8[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_141789d60() {
  try {
    *(void**)DAT_1420b0758 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting((void*)DAT_1420b0758);
    ((Setting*)DAT_1420b0758)->Destroy();
  } catch (...) {
    throw;
  }
}
