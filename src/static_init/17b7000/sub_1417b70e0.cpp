// name: Setting_fMaxDistanceMoved_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d44e8 is the setting "fMaxDistanceMoved:Pathfinding")
// sub_1417b70e0: store SettingT<INISettingCollection> vtable into global, call through result's vtable+0x10, then sub_140fc2320 on global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1420d44e8[];
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_1417b70e0() {
  try {
    *(void**)DAT_1420d44e8 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(DAT_1420d44e8);
    ((Setting*)DAT_1420d44e8)->Destroy();
  } catch (...) {
    throw;
  }
}
