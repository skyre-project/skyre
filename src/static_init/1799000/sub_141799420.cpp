// name: Setting_fVerticalCapsuleOffset_Verlet_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6de8 is the setting "fVerticalCapsuleOffset:Verlet")
// sub_141799420: set global vtable slot, call sub_14019d780, vcall +0x10 on result with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420b6de8;
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_141799420(void) {
  try {
    DAT_1420b6de8 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting((void*)&DAT_1420b6de8);
    ((Setting*)&DAT_1420b6de8)->Destroy();
  } catch (...) {
    throw;
  }
}
