// name: Setting_sCreditsFile_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bab28 is the setting "sCreditsFile:Interface")
// Stores SettingT vtable into DAT_1420bab28, calls vfunc+0x10 on sub_14019d780() result, then sub_140fc2320(&DAT_1420bab28).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bab28;

extern "C" void sub_1417a5f60(void) {
  try {
    DAT_1420bab28 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    obj->RemoveSetting((void*)&DAT_1420bab28);
    ((Setting*)&DAT_1420bab28)->Destroy();
  } catch (...) {
    throw;
  }
}
