// name: Setting_bLoadEsmInMemory_Archive_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077fe0 is the setting "bLoadEsmInMemory:Archive")
// sub_141740820: set DAT_142077fe0 vtable, dispatch slot 0x10 on INI collection singleton, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
struct Setting;
extern "C" void* DAT_142077fe0;
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_141740820() {
  try {
    DAT_142077fe0 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_142077fe0);
    ((Setting*)&DAT_142077fe0)->Destroy();
  } catch (...) {
    throw;
  }
}
