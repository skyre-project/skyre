// name: Setting_bUpsellOwned_General_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b5268 is the setting "bUpsellOwned:General")
// Sets the INIPrefSettingCollection vtable global, invokes a virtual on sub_1401b5310()'s result, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" char DAT_1417efb70[];
extern "C" void* DAT_1420b5268;

namespace {
struct Guard {
  ~Guard() { ((Setting*)&DAT_1420b5268)->Destroy(); }
};
}

extern "C" void sub_141793520() {
  Guard g;
  DAT_1420b5268 = SettingT_INIPrefSettingCollection_vftable;
  INISettingCollection* v0 = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
  v0->RemoveSetting(&DAT_1420b5268);
}
