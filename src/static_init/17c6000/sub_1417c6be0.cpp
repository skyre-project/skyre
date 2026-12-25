// name: Setting_fShadowDistance_Display_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d9450 is the setting "fShadowDistance:Display")
// sub_1417c6be0: store SettingT<INIPrefSettingCollection> vtable into global, call through object vtable +0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" char DAT_1417efb70[];
extern "C" void* DAT_1420d9450;

extern "C" void sub_1417c6be0() {
    try {
        DAT_1420d9450 = (void*)SettingT_INIPrefSettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420d9450);
        ((Setting*)&DAT_1420d9450)->Destroy();
    } catch (...) {
        throw;
    }
}
