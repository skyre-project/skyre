// name: Setting_uiReferencesArrayDefaultSize_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207bac8 is the setting "uiReferencesArrayDefaultSize:General")
// Stores INISettingCollection setting vtable into global, calls factory object vfunc+0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_14207bac8;

extern "C" void sub_141749160(void) {
  try {
    DAT_14207bac8 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_14207bac8);
    ((Setting*)&DAT_14207bac8)->Destroy();
  } catch (...) {
    throw;
  }
}
