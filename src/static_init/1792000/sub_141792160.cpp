// name: Setting_fASFadeInTime_Audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b4a88 is the setting "fASFadeInTime:Audio")
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b4a88;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
// sub_141792160: init INISettingCollection setting global, dispatch via vfunc+0x10, then finalize.
extern "C" void sub_141792160(void) {
    try {
        DAT_1420b4a88 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420b4a88);
        ((Setting*)&DAT_1420b4a88)->Destroy();
    } catch (...) {
        throw;
    }
}
