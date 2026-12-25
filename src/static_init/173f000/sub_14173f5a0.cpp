// name: Setting_iLargeIntRefCount_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077c58 is the setting "iLargeIntRefCount:General")
// sub_14173f5a0: stores vtable ptr into global, calls sub_14019d780, virtual slot +0x10 on result, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_142077c58;

extern "C" void sub_14173f5a0() {
  try {
    DAT_142077c58 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_142077c58);
    ((Setting*)&DAT_142077c58)->Destroy();
  } catch (...) {
    throw;
  }
}
