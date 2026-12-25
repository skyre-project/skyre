// name: Setting_fUIPlayerSceneLight2DiffuseColorR_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbf48 is the setting "fUIPlayerSceneLight2DiffuseColorR:Interface")
// sub_1417aaf20: set global Setting vtable, virtual-dispatch on sub_14019d780() result with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bbf48;

extern "C" void sub_1417aaf20(void) {
  try {
    DAT_1420bbf48 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420bbf48);
    ((Setting*)&DAT_1420bbf48)->Destroy();
  } catch (...) {
    throw;
  }
}
