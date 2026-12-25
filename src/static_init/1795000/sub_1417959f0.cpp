// name: Setting_fLODFadeOutItemMultInterior_LOD_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5f30 is the setting "fLODFadeOutItemMultInterior:LOD")
// Stores a vtable into global DAT_1420b5f30, calls the virtual at +0x10 on sub_14019d780()'s result, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" char DAT_1420b5f30[];

extern "C" void sub_1417959f0(void) {
  try {
    *(void**)DAT_1420b5f30 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting(DAT_1420b5f30);
    ((Setting*)DAT_1420b5f30)->Destroy();
  } catch (...) {
    throw;
  }
}
