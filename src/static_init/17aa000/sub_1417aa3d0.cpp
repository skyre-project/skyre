// name: Setting_fBookLightDiffuseColorR_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbc90 is the setting "fBookLightDiffuseColorR:Interface")
// Stores a vtable pointer into a global, dispatches vfunc+0x10 on sub_14019d780()'s result, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bbc90;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417aa3d0() {
  try {
    DAT_1420bbc90 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420bbc90);
    ((Setting*)&DAT_1420bbc90)->Destroy();
  } catch (...) {
    throw;
  }
}
