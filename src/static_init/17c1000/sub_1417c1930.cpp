// name: Setting_fDecalLODFadeEnd_LightingShader_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d6c50 is the setting "fDecalLODFadeEnd:LightingShader")
// sub_1417c1930: store SettingT<INISettingCollection> vtable into DAT_1420d6c50, dispatch vfunc+0x10 on sub_14019d780() result, then sub_140fc2320(&DAT_1420d6c50).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d6c50;

extern "C" void sub_1417c1930(void) {
  try {
    DAT_1420d6c50 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420d6c50);
    ((Setting*)&DAT_1420d6c50)->Destroy();
  } catch (...) {
    throw;
  }
}
