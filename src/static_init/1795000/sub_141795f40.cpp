// name: Setting_iRetainFilenameOffsetTable_Archive_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6038 is the setting "iRetainFilenameOffsetTable:Archive")
// sub_141795f40: init INISettingCollection setting global via vtable dispatch, then call sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b6038;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_141795f40(void) {
  try {
    DAT_1420b6038 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting(&DAT_1420b6038);
    ((Setting*)&DAT_1420b6038)->Destroy();
  } catch (...) {
    throw;
  }
}
