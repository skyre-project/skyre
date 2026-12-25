// name: Setting_bMusicOn_CreationsMenu_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b4290 is the setting "bMusicOn:CreationsMenu")
// Sets the global INIPrefSettingCollection vtable, invokes its virtual slot 0x10 on sub_1401b5310's result, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" char vtbl_1417efb70[];
extern "C" void* DAT_1420b4290;
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310

extern "C" void sub_141791380() {
    try {
        DAT_1420b4290 = (void*)vtbl_1417efb70;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
        v0->RemoveSetting(&DAT_1420b4290);
        ((Setting*)&DAT_1420b4290)->Destroy();
    } catch (...) {
        throw;
    }
}
