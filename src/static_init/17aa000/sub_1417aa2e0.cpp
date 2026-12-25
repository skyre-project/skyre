// name: Setting_fBookLight2Z_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbd38 is the setting "fBookLight2Z:Interface")
// Stores a vtable into the INISettingCollection global, dispatches a virtual call on sub_14019d780()'s result, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1420bbd38[];
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_1417aa2e0() {
  try {
    *(void**)DAT_1420bbd38 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)DAT_1420bbd38);
    ((Setting*)DAT_1420bbd38)->Destroy();
  } catch (...) {
    throw;
  }
}
