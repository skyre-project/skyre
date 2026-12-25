// name: Setting_bUseTangentSmoothing_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d42a0 is the setting "bUseTangentSmoothing:Pathfinding")
// sub_1417b68e0: init global vtable slot, call sub_14019d780(), vfunc+0x10(obj,&g), then sub_140fc2320(&g).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d42a0;
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417b68e0(void) {
  try {
    DAT_1420d42a0 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420d42a0);
    ((Setting*)&DAT_1420d42a0)->Destroy();
  } catch (...) {
    throw;
  }
}
