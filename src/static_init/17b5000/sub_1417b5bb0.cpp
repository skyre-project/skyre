// name: Setting_fLedgeJumpHeightBuffer_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d3d70 is the setting "fLedgeJumpHeightBuffer:Pathfinding")
// sub_1417b5bb0: init off_1420D3D70 to SettingT<INISettingCollection> vftable, call INI getter, vcall slot 2, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420d3d70;
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_1417b5bb0() {
  try {
    DAT_1420d3d70 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420d3d70);
    ((Setting*)&DAT_1420d3d70)->Destroy();
  } catch (...) {
    throw;
  }
}
