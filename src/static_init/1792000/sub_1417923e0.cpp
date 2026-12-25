// name: Setting_fRegionLoopFadeInTime_Audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b4ab8 is the setting "fRegionLoopFadeInTime:Audio")
// Stores SettingT<INISettingCollection> vtable into DAT_1420b4ab8, invokes vfunc+0x10 on the singleton, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420b4ab8;
extern "C" char vtbl_1417ee3f8[];

extern "C" void sub_1417923e0(void) {
    try {
        DAT_1420b4ab8 = (void*)vtbl_1417ee3f8;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420b4ab8);
        ((Setting*)&DAT_1420b4ab8)->Destroy();
    } catch (...) {
        throw;
    }
}
