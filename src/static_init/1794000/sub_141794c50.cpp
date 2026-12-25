// name: Setting_bCRTMemoryChecks_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b58e8 is the setting "bCRTMemoryChecks:General")
// sub_141794c50: static init — store SettingT<INISettingCollection> vtable into global, register via virtual call on singleton, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b58e8;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_141794c50(void) {
    try {
        DAT_1420b58e8 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420b58e8);
        ((Setting*)&DAT_1420b58e8)->Destroy();
    } catch (...) {
        throw;
    }
}
