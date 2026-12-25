// name: Setting_fMoveGraphY2_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8740 is the setting "fMoveGraphY2:Controls")
// Stores a vtable into DAT_1420b8740, calls a virtual method on sub_14019d780()'s result with it, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420b8740;
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_14179f580(void) {
  try {
    DAT_1420b8740 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b8740);
    ((Setting*)&DAT_1420b8740)->Destroy();
  } catch (...) {
    throw;
  }
}
