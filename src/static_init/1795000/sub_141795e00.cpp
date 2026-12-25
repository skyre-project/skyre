// name: Setting_iFileLogging_MESSAGES_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6080 is the setting "iFileLogging:MESSAGES")
// sub_141795e00: store SettingT<INISettingCollection> vftable into DAT_1420b6080, virtual-dispatch on sub_14019d780() result, then sub_140fc2320(&DAT_1420b6080).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420b6080;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_141795e00(void) {
    try {
        DAT_1420b6080 = (void*)vtbl_1417ee3f8;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420b6080);
        ((Setting*)&DAT_1420b6080)->Destroy();
    } catch (...) {
        throw;
    }
}
