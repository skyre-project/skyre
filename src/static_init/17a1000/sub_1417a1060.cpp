// name: Setting_fVATSRangedLongDistance_VATS_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b9698 is the setting "fVATSRangedLongDistance:VATS")
// sub_1417a1060: store SettingT<INISettingCollection> vtable into DAT_1420b9698, vcall +0x10 on singleton, then teardown.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b9698;

extern "C" void sub_1417a1060() {
  try {
    DAT_1420b9698 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420b9698);
    ((Setting*)&DAT_1420b9698)->Destroy();
  } catch (...) {
    throw;
  }
}
