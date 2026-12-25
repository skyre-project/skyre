// name: Setting_bDrawLandShadows_Display_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 14207b838 is the setting "bDrawLandShadows:Display")
// sub_1417482d0: installs SettingT<INIPrefSettingCollection> vtable into global, calls virtual +0x10 on singleton, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417efb70[];
extern "C" void* DAT_14207b838;
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310

extern "C" void sub_1417482d0() {
    try {
        DAT_14207b838 = (void*)SettingT_INIPrefSettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_14207b838);
        ((Setting*)&DAT_14207b838)->Destroy();
    } catch (...) {
        throw;
    }
}
