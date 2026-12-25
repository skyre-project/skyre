// name: Setting_sCopyProtectionMessage2_CopyProtectionStrings_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5fa8 is the setting "sCopyProtectionMessage2:CopyProtectionStrings")
// sub_141796540: set global vtable slot, call vfunc+0x10 on sub_14019d780() result, then tear down global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b5fa8;

extern "C" void sub_141796540() {
  struct Guard {
    ~Guard() { ((Setting*)&DAT_1420b5fa8)->Destroy(); }
  };
  Guard g;
  DAT_1420b5fa8 = (void*)SettingT_INISettingCollection_vftable;
  INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
  v0->RemoveSetting((void*)&DAT_1420b5fa8);
}
