// name: Setting_bSaveOnPause_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420bc7d0 is the setting "bSaveOnPause")
// sub_1417acee0: init SettingT<INIPrefSettingCollection> global vtable, register via vfunc, then teardown call
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417efb70[];
extern "C" void* DAT_1420bc7d0;
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310

extern "C" void sub_1417acee0() {
    try {
        DAT_1420bc7d0 = (void*)SettingT_INIPrefSettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420bc7d0);
        ((Setting*)&DAT_1420bc7d0)->Destroy();
    } catch (...) {
        throw;
    }
}
