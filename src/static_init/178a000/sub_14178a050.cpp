// name: Setting_bDebugFaceGenMultithreading_Debug_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b0788 is the setting "bDebugFaceGenMultithreading:Debug")
// sub_14178a050: set global vtable, call singleton vfunc+0x10 with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b0788;

extern "C" void sub_14178a050(void) {
  try {
    DAT_1420b0788 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b0788);
    ((Setting*)&DAT_1420b0788)->Destroy();
  } catch (...) {
    throw;
  }
}
