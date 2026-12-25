// name: Setting_fDriveGain_GrabIK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1cf0 is the setting "fDriveGain:GrabIK")
// sub_1417b4420: static-init thunk, stores SettingT<INISettingCollection> vtable in a global, registers via vfunc, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d1cf0;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417b4420() {
  try {
    DAT_1420d1cf0 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting((void*)&DAT_1420d1cf0);
    ((Setting*)&DAT_1420d1cf0)->Destroy();
  } catch (...) {
    throw;
  }
}
