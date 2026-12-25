// name: Setting_fLODFadeOutActorMultComplex_LOD_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5eb8 is the setting "fLODFadeOutActorMultComplex:LOD")
// Stores SettingT<INISettingCollection> vtable into DAT_1420b5eb8, calls getter, virtual-dispatches with the global's address, then finalises it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420b5eb8;
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_1417958b0() {
  try {
    DAT_1420b5eb8 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b5eb8);
    ((Setting*)&DAT_1420b5eb8)->Destroy();
  } catch (...) {
    throw;
  }
}
