// name: Setting_uiSmallNavmeshInfoPathSC_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d42b8 is the setting "uiSmallNavmeshInfoPathSC:Pathfinding")
// sub_1417b6930: init DAT_1420d42b8 = vtable, vcall on sub_14019d780() result with &global, then sub_140fc2320(&global)
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d42b8;

extern "C" void sub_1417b6930() {
  try {
    DAT_1420d42b8 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420d42b8);
    ((Setting*)&DAT_1420d42b8)->Destroy();
  } catch (...) {
    throw;
  }
}
