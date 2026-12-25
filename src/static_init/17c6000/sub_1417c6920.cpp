// name: Setting_fMaxFocusShadowMapDistance_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d9190 is the setting "fMaxFocusShadowMapDistance:Display")
// Stores SettingT<INISettingCollection> vtable into global, calls singleton vfunc+0x10 with it, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1420d9190[];
extern "C" char vtbl_1417ee3f8[];

extern "C" void sub_1417c6920() {
  try {
    *(void**)DAT_1420d9190 = (void*)vtbl_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)DAT_1420d9190);
    ((Setting*)DAT_1420d9190)->Destroy();
  } catch (...) {
    throw;
  }
}
