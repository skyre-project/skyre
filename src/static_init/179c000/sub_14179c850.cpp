// name: Setting_iFlyingMountSlowestQueuedRefCount_GENERAL_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7578 is the setting "iFlyingMountSlowestQueuedRefCount:GENERAL")
// Stores INISettingCollection vtable into global, calls factory, dispatches virtual +0x10 on result, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b7578;
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_14179c850() {
  try {
    DAT_1420b7578 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420b7578);
    ((Setting*)&DAT_1420b7578)->Destroy();
  } catch (...) {
    throw;
  }
}
