// name: Setting_iUnstableFrameTimeHistorySize_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5840 is the setting "iUnstableFrameTimeHistorySize:Display")
// Sets DAT_1420b5840 to a vtable, calls obj->vf2(&DAT_1420b5840), then sub_140fc2320(&DAT_1420b5840).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b5840;

extern "C" void sub_141795fe0(void) {
  try {
    DAT_1420b5840 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420b5840);
    ((Setting*)&DAT_1420b5840)->Destroy();
  } catch (...) {
    throw;
  }
}
