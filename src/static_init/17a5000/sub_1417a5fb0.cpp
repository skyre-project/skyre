// name: Setting_sCreditsFilePLRU_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bab40 is the setting "sCreditsFilePLRU:Interface")
// Stores SettingT<INISettingCollection> vtable into a global, then registers it via vfunc +0x10 and sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bab40;

extern "C" void sub_1417a5fb0() {
  try {
    DAT_1420bab40 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting((void*)&DAT_1420bab40);
    ((Setting*)&DAT_1420bab40)->Destroy();
  } catch (...) {
    throw;
  }
}
