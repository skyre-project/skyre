// name: Setting_fSnowSSSDarkColorIntensity_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8bd8 is the setting "fSnowSSSDarkColorIntensity")
// sub_1417c5290: init INISettingCollection setting vtable global, call vfunc +0x10 on service, then finalize.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d8bd8;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417c5290(void) {
    try {
        DAT_1420d8bd8 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting(&DAT_1420d8bd8);
        ((Setting*)&DAT_1420d8bd8)->Destroy();
    } catch (...) {
        throw;
    }
}
