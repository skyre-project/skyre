// name: Setting_bSAO_CS_Enable_Display_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d8a58 is the setting "bSAO_CS_Enable:Display")
// Installs a SettingT<INIPrefSettingCollection> vtable into a global, then calls sub_1401b5310's object's vslot+0x10 and sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" void* DAT_1420d8a58;
extern "C" char DAT_1417efb70[];

extern "C" void sub_1417c4e80() {
  try {
    DAT_1420d8a58 = (void*)SettingT_INIPrefSettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420d8a58);
    ((Setting*)&DAT_1420d8a58)->Destroy();
  } catch (...) {
    throw;
  }
}
