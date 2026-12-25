// name: Setting_uiCellNodeThread_JobList_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b64d8 is the setting "uiCellNodeThread:JobList")
// sub_141797d10: store SettingT<INISettingCollection> vptr into global, virtual-dispatch via singleton, then finalize.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420b64d8;

extern "C" void sub_141797d10(void) {
    try {
        DAT_1420b64d8 = (void*)vtbl_1417ee3f8;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420b64d8);
        ((Setting*)&DAT_1420b64d8)->Destroy();
    } catch (...) {
        throw;
    }
}
