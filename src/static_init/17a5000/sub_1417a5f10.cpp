// name: Setting_iCreditsFileMaxLinesLength_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bab58 is the setting "iCreditsFileMaxLinesLength:Interface")
// Stores the INISettingCollection vtable into DAT_1420bab58, calls a virtual method on sub_14019d780()'s result, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;

extern "C" void* DAT_1420bab58;
extern "C" char DAT_1417ee3f8[];

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417a5f10() {
  try {
    DAT_1420bab58 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting((void*)&DAT_1420bab58);
    ((Setting*)&DAT_1420bab58)->Destroy();
  } catch (...) {
    throw;
  }
}
