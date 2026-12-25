// name: Setting_iIntroSequencePriority_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d3c98 is the setting "iIntroSequencePriority:General")
// sub_1417b5ab0: static-init thunk; stores vtable into DAT_1420d3c98, calls getter + vslot 0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d3c98;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417b5ab0(void) {
  try {
    DAT_1420d3c98 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting((void*)&DAT_1420d3c98);
    ((Setting*)&DAT_1420d3c98)->Destroy();
  } catch (...) {
    throw;
  }
}
