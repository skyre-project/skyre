// name: Setting_fEnvmapLODFadeEnd_LightingShader_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d6c20 is the setting "fEnvmapLODFadeEnd:LightingShader")
// sub_1417c19d0: init global SettingT<INISettingCollection> vptr, virtual-call via sub_14019d780 result, then sub_140fc2320(&global)
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1420d6c20[];
extern "C" char DAT_1417ee3f8[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417c19d0() {
  try {
    *(void**)DAT_1420d6c20 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting((void*)DAT_1420d6c20);
    ((Setting*)DAT_1420d6c20)->Destroy();
  } catch (...) {
    throw;
  }
}
