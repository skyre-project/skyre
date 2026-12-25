// name: Setting_iVSyncPresentInterval_Display_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d03a0 is the setting "iVSyncPresentInterval:Display")
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* DAT_1417efb70[];
extern "C" void* DAT_1420d03a0;
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310

// Registers the INI pref setting collection global and tears it down via sub_140fc2320.
extern "C" void sub_1417b3530() {
    try {
        DAT_1420d03a0 = (void*)SettingT_INIPrefSettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420d03a0);
        ((Setting*)&DAT_1420d03a0)->Destroy();
    } catch (...) {
        throw;
    }
}
