// name: Setting_bGeneralSubtitles_Interface_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420bb988 is the setting "bGeneralSubtitles:Interface")
// sub_1417a9d10: init INIPrefSettingCollection setting global, dispatch vslot+0x10, then teardown
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417efb70[];
extern "C" void* DAT_1420bb988;
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310

extern "C" void sub_1417a9d10() {
    try {
        DAT_1420bb988 = (void*)SettingT_INIPrefSettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420bb988);
        ((Setting*)&DAT_1420bb988)->Destroy();
    } catch (...) {
        throw;
    }
}
