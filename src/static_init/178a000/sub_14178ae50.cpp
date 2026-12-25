// name: Setting_iMaxPathRequestsPerFrameTracked_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b0ec0 is the setting "iMaxPathRequestsPerFrameTracked:Pathfinding")
// sub_14178ae50: init global INI setting vptr, call virtual slot 0x10 on sub_14019d780() result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b0ec0;

extern "C" void sub_14178ae50(void) {
  try {
    DAT_1420b0ec0 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting((void*)&DAT_1420b0ec0);
    ((Setting*)&DAT_1420b0ec0)->Destroy();
  } catch (...) {
    throw;
  }
}
