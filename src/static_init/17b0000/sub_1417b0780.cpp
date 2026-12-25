// name: Setting_bDrawAnimPoseInVDB_Animation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420c5b28 is the setting "bDrawAnimPoseInVDB:Animation")
// sub_1417b0780: store settings vtable into global, dispatch through returned object's vslot 0x10, then finalize global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420c5b28;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417b0780(void) {
  try {
    DAT_1420c5b28 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting((void*)&DAT_1420c5b28);
    ((Setting*)&DAT_1420c5b28)->Destroy();
  } catch (...) {
    throw;
  }
}
