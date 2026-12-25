// name: Setting_fUIPlayerSceneLight3X_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbfc0 is the setting "fUIPlayerSceneLight3X:Interface")
// sub_1417ab290: store vtable into global, call vfunc +0x10 on sub_14019d780() result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
struct Setting;
extern "C" void* DAT_1420bbfc0;
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_1417ab290() {
  try {
    DAT_1420bbfc0 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420bbfc0);
    ((Setting*)&DAT_1420bbfc0)->Destroy();
  } catch (...) {
    throw;
  }
}
