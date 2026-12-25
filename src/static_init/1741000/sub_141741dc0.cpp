// name: Setting_bAllowLoadGrass_Grass_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420794b8 is the setting "bAllowLoadGrass:Grass")
// sub_141741dc0: store INISettingCollection vtable into global, virtual-call via sub_14019d780 result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420794b8;

extern "C" void sub_141741dc0() {
  try {
    DAT_1420794b8 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting(&DAT_1420794b8);
    ((Setting*)&DAT_1420794b8)->Destroy();
  } catch (...) {
    throw;
  }
}
