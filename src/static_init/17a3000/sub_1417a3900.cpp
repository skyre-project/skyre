// name: Setting_fOverShoulderHorseAddY_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba340 is the setting "fOverShoulderHorseAddY:Camera")
// sub_1417a3900: store vtable into DAT_1420ba340, virtual-call sub_14019d780() result with &global, then sub_140fc2320(&global)
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420ba340;

extern "C" void sub_1417a3900(void) {
  try {
    DAT_1420ba340 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting((void*)&DAT_1420ba340);
    ((Setting*)&DAT_1420ba340)->Destroy();
  } catch (...) {
    throw;
  }
}
