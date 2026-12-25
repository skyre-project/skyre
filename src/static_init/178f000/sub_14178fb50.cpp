// name: Setting_bEnableStoryManagerLogging_General_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b3b08 is the setting "bEnableStoryManagerLogging:General")
// sub_14178fb50: init global SettingT<INIPrefSettingCollection> vptr, call getter + vfunc(+0x10) registration, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" void* DAT_1420b3b08;
extern "C" char vtbl_1417efb70[];

extern "C" void sub_14178fb50() {
    try {
        DAT_1420b3b08 = (void*)vtbl_1417efb70;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420b3b08);
        ((Setting*)&DAT_1420b3b08)->Destroy();
    } catch (...) {
        throw;
    }
}
