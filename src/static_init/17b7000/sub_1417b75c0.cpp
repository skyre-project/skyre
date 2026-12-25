// name: Setting_fBackPedalAngle_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d4918 is the setting "fBackPedalAngle:Pathfinding")
// sub_1417b75c0: init DAT_1420d4918 to SettingT<INISettingCollection> vtable, register via singleton vcall, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d4918;

extern "C" void sub_1417b75c0() {
  try {
    DAT_1420d4918 = (void*)&SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420d4918);
    ((Setting*)&DAT_1420d4918)->Destroy();
  } catch (...) {
    throw;
  }
}
