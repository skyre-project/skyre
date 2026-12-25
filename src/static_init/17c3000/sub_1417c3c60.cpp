// name: Setting_bIBLFEnable_Display_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d7e48 is the setting "bIBLFEnable:Display")
// Initializes the INIPrefSettingCollection setting global and registers it with the collection.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" char vtbl_1417efb70[];
extern "C" void* DAT_1420d7e48;

extern "C" void sub_1417c3c60() {
    try {
        DAT_1420d7e48 = (void*)vtbl_1417efb70;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
        v0->RemoveSetting(&DAT_1420d7e48);
        ((Setting*)&DAT_1420d7e48)->Destroy();
    } catch (...) {
        throw;
    }
}
