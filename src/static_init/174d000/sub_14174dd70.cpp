// name: Setting_fActivatePickLength_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14209e4c0 is the setting "fActivatePickLength:Interface")
// Stores a vtable pointer into DAT_14209e4c0, invokes its virtual +0x10 on the object from sub_14019d780, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_14209e4c0;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_14174dd70(void) {
  try {
    Setting_fActivatePickLength_Interface = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&Setting_fActivatePickLength_Interface);
    ((Setting*)&Setting_fActivatePickLength_Interface)->Destroy();
  } catch (...) {
    throw;
  }
}
