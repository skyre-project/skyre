// name: Setting_iMaxDecalsPerFrame_Display_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 142079208 is the setting "iMaxDecalsPerFrame:Display")
// sub_141741a10: stores SettingT<INIPrefSettingCollection> vftable into global, calls getter, virtual slot +0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" char DAT_1417efb70[];
extern "C" void* DAT_142079208;

extern "C" void sub_141741a10() {
  try {
    DAT_142079208 = (void*)SettingT_INIPrefSettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_142079208);
    ((Setting*)&DAT_142079208)->Destroy();
  } catch (...) {
    throw;
  }
}
