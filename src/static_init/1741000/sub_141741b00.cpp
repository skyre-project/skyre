// name: Setting_iMaxSkinDecalsPerFrame_Display_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 142079220 is the setting "iMaxSkinDecalsPerFrame:Display")
// Stores SettingT<INIPrefSettingCollection> vtable into global, calls getter + vfunc(+0x10), then finalizes it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
struct Setting;
extern "C" void* DAT_142079220;
extern "C" char DAT_1417efb70[];

extern "C" void sub_141741b00() {
  try {
    DAT_142079220 = (void*)SettingT_INIPrefSettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_142079220);
    ((Setting*)&DAT_142079220)->Destroy();
  } catch (...) {
    throw;
  }
}
