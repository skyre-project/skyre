// name: Setting_iSize_H_Display_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d02c8 is the setting "iSize H:Display")
// sub_1417b33f0: init INIPrefSettingCollection vtable global, virtual-call registration, then sub_140fc2320 on it
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417efb70[];
extern "C" void* DAT_1420d02c8;
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310

extern "C" void sub_1417b33f0() {
    try {
        DAT_1420d02c8 = (void*)SettingT_INIPrefSettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420d02c8);
        ((Setting*)&DAT_1420d02c8)->Destroy();
    } catch (...) {
        throw;
    }
}
