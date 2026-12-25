// name: Setting_fSAOValueDiffFactor_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8818 is the setting "fSAOValueDiffFactor:Display")
// sub_1417c4a20: set global vtable slot, virtual-call +0x10 on sub_14019d780() result, then sub_140fc2320 on the slot.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d8818;

extern "C" void sub_1417c4a20(void) {
  try {
    DAT_1420d8818 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420d8818);
    ((Setting*)&DAT_1420d8818)->Destroy();
  } catch (...) {
    throw;
  }
}
