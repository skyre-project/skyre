// name: Setting_fGammaMax_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc800 is the setting "fGammaMax:Display")
// sub_1417ad2a0: store SettingT vtable into global, virtual-dispatch via factory object, then sub_140fc2320 on the global
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420bc800;
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_1417ad2a0(void) {
  try {
    DAT_1420bc800 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting((void*)&DAT_1420bc800);
    ((Setting*)&DAT_1420bc800)->Destroy();
  } catch (...) {
    throw;
  }
}
