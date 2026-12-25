// name: Setting_bCheckForMissingContentOnStartup_Gameplay_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b5438 is the setting "bCheckForMissingContentOnStartup:Gameplay")
// sub_141793820: install SettingT<INIPrefSettingCollection> vtable into global, register via vfunc +0x10, then call sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417efb70[];
extern "C" void* DAT_1420b5438;
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310

extern "C" void sub_141793820() {
    try {
        DAT_1420b5438 = SettingT_INIPrefSettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420b5438);
        ((Setting*)&DAT_1420b5438)->Destroy();
    } catch (...) {
        throw;
    }
}
