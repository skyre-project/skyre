// name: Setting_sMouseDefinitionFile_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ce590 is the setting "sMouseDefinitionFile")
// Installs SettingT<INISettingCollection> vtable into global, dispatches via sub_14019d780 vtable+0x10, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420ce590;

extern "C" void sub_1417b1760(void) {
  try {
    DAT_1420ce590 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting(&DAT_1420ce590);
    ((Setting*)&DAT_1420ce590)->Destroy();
  } catch (...) {
    throw;
  }
}
