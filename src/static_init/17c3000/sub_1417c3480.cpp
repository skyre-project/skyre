// name: Setting_bForceCreateTarget_Display_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d73d8 is the setting "bForceCreateTarget:Display")
// sub_1417c3480: init SettingT<INIPrefSettingCollection> global vtable, register via virtual call, then finalize.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417efb70[];
extern "C" void* DAT_1420d73d8;
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310

extern "C" void sub_1417c3480() {
    try {
        DAT_1420d73d8 = (void*)SettingT_INIPrefSettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420d73d8);
        ((Setting*)&DAT_1420d73d8)->Destroy();
    } catch (...) {
        throw;
    }
}
