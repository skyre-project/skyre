// name: Setting_sHorseConnect_Cart_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14209e1d8 is the setting "sHorseConnect:Cart")
// sub_14174da30: init global Setting vtable slot, call sub_14019d780 and vslot+0x10 on result, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_14209e1d8;
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_14174da30() {
  try {
    DAT_14209e1d8 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_14209e1d8);
    ((Setting*)&DAT_14209e1d8)->Destroy();
  } catch (...) {
    throw;
  }
}
