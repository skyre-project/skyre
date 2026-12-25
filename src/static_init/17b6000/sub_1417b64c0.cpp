// name: Setting_fMaxEdgeLength_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d4130 is the setting "fMaxEdgeLength:Pathfinding")
// sub_1417b64c0: store vtable into DAT_1420d4130, vcall +0x10 on sub_14019d780() result, then sub_140fc2320(&DAT_1420d4130).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d4130;

extern "C" void sub_1417b64c0(void) {
  try {
    DAT_1420d4130 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420d4130);
    ((Setting*)&DAT_1420d4130)->Destroy();
  } catch (...) {
    throw;
  }
}
