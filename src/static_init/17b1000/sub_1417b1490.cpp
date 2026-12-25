// name: Setting_fTriggerDeadzone_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ccdb0 is the setting "fTriggerDeadzone:Controls")
// sub_1417b1490: store INISettingCollection setting vtable into DAT_1420ccdb0, virtual-call singleton slot +0x10 with it, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420ccdb0;

extern "C" void sub_1417b1490() {
  try {
    DAT_1420ccdb0 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420ccdb0);
    ((Setting*)&DAT_1420ccdb0)->Destroy();
  } catch (...) {
    throw;
  }
}
