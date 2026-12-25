// name: Setting_fUIPlayerSceneLight3DiffuseColorR_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc008 is the setting "fUIPlayerSceneLight3DiffuseColorR:Interface")
// sub_1417ab1a0: set global vptr at DAT_1420bc008, virtual-call sub_14019d780() result with it, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bc008;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417ab1a0() {
  try {
    DAT_1420bc008 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting(&DAT_1420bc008);
    ((Setting*)&DAT_1420bc008)->Destroy();
  } catch (...) {
    throw;
  }
}
