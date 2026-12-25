// name: Setting_iStoryManagerLoggingEvent_General_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b3b20 is the setting "iStoryManagerLoggingEvent:General")
// Stores SettingT<INIPrefSettingCollection> vtable into global, calls virtual +0x10 on sub_1401b5310() result with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417efb70[];
extern "C" void* DAT_1420b3b20;
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310

extern "C" void sub_14178fba0() {
    try {
        DAT_1420b3b20 = (void*)SettingT_INIPrefSettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420b3b20);
        ((Setting*)&DAT_1420b3b20)->Destroy();
    } catch (...) {
        throw;
    }
}
