// name: Setting_iRetainFilenameStringTable_Archive_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6020 is the setting "iRetainFilenameStringTable:Archive")
// Sets the INI setting global's vtable, invokes its vslot 0x10 handler via the singleton, then runs its dtor.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420b6020;
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_141795f90(void) {
  try {
    DAT_1420b6020 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b6020);
    ((Setting*)&DAT_1420b6020)->Destroy();
  } catch (...) {
    throw;
  }
}
