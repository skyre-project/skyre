// name: Setting_fMinPathLookAtPointDist_HeadTracking_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6b18 is the setting "fMinPathLookAtPointDist:HeadTracking")
// Stores SettingT<INISettingCollection> vtable into global, dispatches vfunc+0x10 on sub_14019d780() result, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420b6b18;

extern "C" void sub_1417991a0() {
    try {
        DAT_1420b6b18 = (void*)vtbl_1417ee3f8;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420b6b18);
        ((Setting*)&DAT_1420b6b18)->Destroy();
    } catch (...) {
        throw;
    }
}
