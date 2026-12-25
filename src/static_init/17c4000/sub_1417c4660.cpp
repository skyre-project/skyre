// name: Setting_bSAOEnable_Display_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d87a0 is the setting "bSAOEnable:Display")
// sub_1417c4660: init static SettingT<INIPrefSettingCollection> vtable, dispatch registration, finalize
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417efb70[];
extern "C" char DAT_1420d87a0[];
struct Setting;
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310

extern "C" void sub_1417c4660() {
    try {
        *(void**)DAT_1420d87a0 = (void*)SettingT_INIPrefSettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
        v0->RemoveSetting((void*)DAT_1420d87a0);
        ((Setting*)DAT_1420d87a0)->Destroy();
    } catch (...) {
        throw;
    }
}
