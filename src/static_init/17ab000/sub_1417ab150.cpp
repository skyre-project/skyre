// name: Setting_fUIPlayerSceneLight3DiffuseColorG_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc020 is the setting "fUIPlayerSceneLight3DiffuseColorG:Interface")
// sub_1417ab150: store INISettingCollection vtable into DAT_1420bc020, call vfunc+0x10 on sub_14019d780() result, then sub_140fc2320(&DAT_1420bc020)
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bc020;

extern "C" void sub_1417ab150() {
  try {
    DAT_1420bc020 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420bc020);
    ((Setting*)&DAT_1420bc020)->Destroy();
  } catch (...) {
    throw;
  }
}
