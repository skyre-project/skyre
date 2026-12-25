// name: Setting_bLodZPrepass_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d6cb0 is the setting "bLodZPrepass:Display")
// sub_1417c18e0: set SettingT<INISettingCollection> vftable on global, register via vfunc+0x10, then finalize via sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420d6cb0;
extern "C" char DAT_1417ee3f8[];

namespace {
struct Guard {
  void* p;
  ~Guard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_1417c18e0(void) {
  DAT_1420d6cb0 = SettingT_INISettingCollection_vftable;
  Guard g{&DAT_1420d6cb0};
  INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
  v0->RemoveSetting(&DAT_1420d6cb0);
}
