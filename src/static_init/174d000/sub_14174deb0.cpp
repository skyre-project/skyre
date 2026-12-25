// name: Setting_iMaxViewCasterPicksGamebryo_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14209e520 is the setting "iMaxViewCasterPicksGamebryo:Interface")
// Sets the INISettingCollection vtable on the global setting, registers it via a virtual call, then calls its cleanup.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_14209e520[];
extern "C" char vtbl_1417ee3f8[];

extern "C" void sub_14174deb0() {
  try {
    *(void**)Setting_iMaxViewCasterPicksGamebryo_Interface = vtbl_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(Setting_iMaxViewCasterPicksGamebryo_Interface);
    ((Setting*)Setting_iMaxViewCasterPicksGamebryo_Interface)->Destroy();
  } catch (...) {
    throw;
  }
}
