// name: Setting_fUIPlayerSceneLight2DiffuseColorB_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbf78 is the setting "fUIPlayerSceneLight2DiffuseColorB:Interface")
// sub_1417aae80: store Setting vtable into global, call getter, vfunc(+0x10) with global address, then sub_140fc2320(&global).
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void Setting_dtor_c2320(Setting* self);  // 140fc2320
extern "C" void* DAT_1420bbf78;
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_1417aae80() {
  try {
    DAT_1420bbf78 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420bbf78);
    Setting_dtor_c2320(reinterpret_cast<Setting*>(&DAT_1420bbf78));
  } catch (...) {
    throw;
  }
}
