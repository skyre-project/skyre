// name: Setting_fMaxDistanceFromNavmeshMult_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d4bf0 is the setting "fMaxDistanceFromNavmeshMult:Pathfinding")
// sub_1417b7a60: static-init thunk; stores vtable into DAT_1420d4bf0, registers it via manager vfunc +0x10, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d4bf0;

extern "C" void sub_1417b7a60() {
  try {
    DAT_1420d4bf0 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420d4bf0);
    ((Setting*)&DAT_1420d4bf0)->Destroy();
  } catch (...) {
    throw;
  }
}
