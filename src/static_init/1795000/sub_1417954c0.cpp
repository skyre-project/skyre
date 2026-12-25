// name: Setting_bSkipProgramFlows_MESSAGES_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b62c0 is the setting "bSkipProgramFlows:MESSAGES")
// sub_1417954c0: store SettingT<INISettingCollection> vtable into global, dispatch vfunc +0x10 on sub_14019d780() result, then call sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420b62c0;

extern "C" void sub_1417954c0() {
    try {
        DAT_1420b62c0 = (void*)vtbl_1417ee3f8;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420b62c0);
        ((Setting*)&DAT_1420b62c0)->Destroy();
    } catch (...) {
        throw;
    }
}
