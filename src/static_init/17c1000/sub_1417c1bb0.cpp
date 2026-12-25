// name: Setting_fSpecularLODFadeStart_LightingShader_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d6bd8 is the setting "fSpecularLODFadeStart:LightingShader")
// sub_1417c1bb0: static-init thunk, stores vtable into DAT_1420d6bd8, calls vtbl+0x10, then sub_140fc2320(&DAT).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d6bd8;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417c1bb0() {
  try {
    DAT_1420d6bd8 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting((void*)&DAT_1420d6bd8);
    ((Setting*)&DAT_1420d6bd8)->Destroy();
  } catch (...) {
    throw;
  }
}
