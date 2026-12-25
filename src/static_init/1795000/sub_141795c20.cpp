// name: Setting_fLocalTreeMipMapLODBias_SpeedTree_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5e40 is the setting "fLocalTreeMipMapLODBias:SpeedTree")
// sub_141795c20: stores vtable ptr into DAT_1420b5e40, calls getter, virtual slot +0x10 dispatch, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420b5e40;
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_141795c20() {
  try {
    DAT_1420b5e40 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b5e40);
    ((Setting*)&DAT_1420b5e40)->Destroy();
  } catch (...) {
    throw;
  }
}
