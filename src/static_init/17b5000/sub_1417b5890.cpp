// name: Setting_iDebugTextTopBottomOffset_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d3080 is the setting "iDebugTextTopBottomOffset:Display")
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1420d3080[];
extern "C" char DAT_1417ee3f8[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void sub_1417b5890() {
  try {
    *(void**)DAT_1420d3080 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)DAT_1420d3080);
    ((Setting*)DAT_1420d3080)->Destroy();
  } catch (...) {
    throw;
  }
}
