// name: Setting_bDoTestHDR_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d6a40 is the setting "bDoTestHDR:Display")
// sub_1417c12d0: set DAT_1420d6a40 to the INISettingCollection setting vtable, virtual-call via sub_14019d780's result, then call sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d6a40;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417c12d0(void) {
  try {
    DAT_1420d6a40 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420d6a40);
    ((Setting*)&DAT_1420d6a40)->Destroy();
  } catch (...) {
    throw;
  }
}
