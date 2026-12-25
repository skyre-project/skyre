// name: Setting_uMaxDecals_Decals_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 142079238 is the setting "uMaxDecals:Decals")
// Stores a vtable pointer into DAT_142079238, calls a vfunc+0x10 on the object from sub_1401b5310, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" char DAT_1417efb70[];
extern "C" void* DAT_142079238;

extern "C" void sub_1417419c0() {
  try {
    DAT_142079238 = SettingT_INIPrefSettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_142079238);
    ((Setting*)&DAT_142079238)->Destroy();
  } catch (...) {
    throw;
  }
}
