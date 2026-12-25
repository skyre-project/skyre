// name: Setting_fCloudLevel0Distance_Clouds_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b3db8 is the setting "fCloudLevel0Distance:Clouds")
// sub_141790710: static-init thunk for SettingT<INIPrefSettingCollection> global (vtable store, virtual register call, finalize call)
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" char DAT_1417efb70[];
extern "C" void* DAT_1420b3db8;

extern "C" void sub_141790710() {
  try {
    DAT_1420b3db8 = SettingT_INIPrefSettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420b3db8);
    ((Setting*)&DAT_1420b3db8)->Destroy();
  } catch (...) {
    throw;
  }
}
