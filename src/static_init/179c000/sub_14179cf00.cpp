// name: Setting_bVATSDisable_VATS_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7808 is the setting "bVATSDisable:VATS")
// Stores a vtable pointer to DAT_1420b7808, invokes the vfunc at +0x10 on sub_14019d780()'s result, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b7808;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_14179cf00() {
  try {
    DAT_1420b7808 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b7808);
    ((Setting*)&DAT_1420b7808)->Destroy();
  } catch (...) {
    throw;
  }
}
