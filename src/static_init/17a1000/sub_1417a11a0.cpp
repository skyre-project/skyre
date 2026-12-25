// name: Setting_fVATSRangedPercentTargetNoThreat_VATS_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b9650 is the setting "fVATSRangedPercentTargetNoThreat:VATS")
// sub_1417a11a0: store SettingT<INISettingCollection> vtable into global, virtual-dispatch on singleton, release global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b9650;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

namespace {
struct Release {
  ~Release() { ((Setting*)&DAT_1420b9650)->Destroy(); }
};
}

extern "C" void sub_1417a11a0(void) {
  DAT_1420b9650 = (void*)SettingT_INISettingCollection_vftable;
  Release r;
  INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
  v0->RemoveSetting(&DAT_1420b9650);
}
