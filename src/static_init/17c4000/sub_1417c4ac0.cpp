// name: Setting_fSnowSparklesColorB_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d89e0 is the setting "fSnowSparklesColorB:Display")
// sub_1417c4ac0: installs vtable into DAT_1420d89e0, calls vfunc+0x10 on sub_14019d780() result, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d89e0;

extern "C" void sub_1417c4ac0(void) {
    try {
        DAT_1420d89e0 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting(&DAT_1420d89e0);
        ((Setting*)&DAT_1420d89e0)->Destroy();
    } catch (...) {
        throw;
    }
}
