// name: Setting_fNoLODFarDistancePct_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420cf990 is the setting "fNoLODFarDistancePct:Display")
// sub_1417b2930: init global DAT_1420cf990 to a vtable, virtual-call a singleton with it, then call sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420cf990;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417b2930() {
  try {
    DAT_1420cf990 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420cf990);
    ((Setting*)&DAT_1420cf990)->Destroy();
  } catch (...) {
    throw;
  }
}
