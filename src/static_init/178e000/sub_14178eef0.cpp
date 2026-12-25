// name: Setting_bForceHighDetailReflections_Water_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3830 is the setting "bForceHighDetailReflections:Water")
// sub_14178eef0: set DAT_1420b3830 to a vtable, call virtual slot +0x10 on sub_14019d780()'s result, then sub_140fc2320(&DAT_1420b3830).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420b3830;
extern "C" char vtbl_1417ee3f8[];

extern "C" void sub_14178eef0(void) {
    try {
        DAT_1420b3830 = (void*)vtbl_1417ee3f8;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420b3830);
        ((Setting*)&DAT_1420b3830)->Destroy();
    } catch (...) {
        throw;
    }
}
