// name: Setting_sArchiveList_Archive_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5978 is the setting "sArchiveList:Archive")
// sub_141796730: store vtable into global, virtual call via getter result, then call sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" char DAT_1420b5978[];

extern "C" void sub_141796730() {
  try {
    *(void**)DAT_1420b5978 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(DAT_1420b5978);
    ((Setting*)DAT_1420b5978)->Destroy();
  } catch (...) {
    throw;
  }
}
