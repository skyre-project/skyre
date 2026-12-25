// name: Setting_fNavmeshBoundsMinTimeOfImpact_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d4970 is the setting "fNavmeshBoundsMinTimeOfImpact:Pathfinding")
// sub_1417b76a0: store vtable into DAT_1420d4970, virtual-call on sub_14019d780() result, then sub_140fc2320(&DAT_1420d4970).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420d4970;

extern "C" void sub_1417b76a0(void) {
  try {
    DAT_1420d4970 = (void*)vtbl_1417ee3f8;
    INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    obj->RemoveSetting(&DAT_1420d4970);
    ((Setting*)&DAT_1420d4970)->Destroy();
  } catch (...) {
    throw;
  }
}
