// name: Setting_fSmoothingStepHeight_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d4c08 is the setting "fSmoothingStepHeight:Pathfinding")
// sub_1417b7ab0: init global vtable ptr, vcall slot 0x10 on sub_14019d780() result, then sub_140fc2320(&global)
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d4c08;

extern "C" void sub_1417b7ab0(void) {
  try {
    DAT_1420d4c08 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting(&DAT_1420d4c08);
    ((Setting*)&DAT_1420d4c08)->Destroy();
  } catch (...) {
    throw;
  }
}
