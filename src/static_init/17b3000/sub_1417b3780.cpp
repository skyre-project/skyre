// name: Setting_iMinNumSubSteps_HAVOK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d17d8 is the setting "iMinNumSubSteps:HAVOK")
// sub_1417b3780: init global vtable ptr, virtual-dispatch on sub_14019d780() result with &global, then sub_140fc2320(&global)
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d17d8;
struct Setting;

extern "C" void sub_1417b3780() {
  try {
    DAT_1420d17d8 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting((void*)&DAT_1420d17d8);
    ((Setting*)&DAT_1420d17d8)->Destroy();
  } catch (...) {
    throw;
  }
}
