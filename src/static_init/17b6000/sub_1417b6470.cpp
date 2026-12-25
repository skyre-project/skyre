// name: Setting_fBadTriangleMultiplier_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d4118 is the setting "fBadTriangleMultiplier:Pathfinding")
// sub_1417b6470: static-init thunk; stores vtable 0x1417ee3f8 into DAT_1420d4118, calls vfunc+0x10 on sub_14019d780() result, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420d4118;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417b6470() {
  try {
    DAT_1420d4118 = vtbl_1417ee3f8;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting(&DAT_1420d4118);
    ((Setting*)&DAT_1420d4118)->Destroy();
  } catch (...) {
    throw;
  }
}
