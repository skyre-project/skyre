// name: Setting_fPickMouseRotationSpeed_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420baf90 is the setting "fPickMouseRotationSpeed:Interface")
// sub_1417a7b70: init DAT_1420baf90 vtable ptr, virtual dispatch via sub_14019d780(), then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420baf90;

extern "C" void sub_1417a7b70(void) {
  try {
    DAT_1420baf90 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting(&DAT_1420baf90);
    ((Setting*)&DAT_1420baf90)->Destroy();
  } catch (...) {
    throw;
  }
}
