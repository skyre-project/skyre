// name: Setting_bUseWaterShader_Water_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3740 is the setting "bUseWaterShader:Water")
// sub_14178f490: set global setting vtable, virtual-call singleton with &global, then sub_140fc2320(&global)
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b3740;

extern "C" void sub_14178f490(void) {
  try {
    DAT_1420b3740 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting((void*)&DAT_1420b3740);
    ((Setting*)&DAT_1420b3740)->Destroy();
  } catch (...) { throw; }
}
