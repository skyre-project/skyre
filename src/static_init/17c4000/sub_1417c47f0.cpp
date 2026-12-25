// name: Setting_fDOFCenterWeight_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8a28 is the setting "fDOFCenterWeight:Display")
// sub_1417c47f0: init global setting vptr, dispatch via sub_14019d780 result vtable +0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420d8a28;
extern "C" char vtbl_1417ee3f8[];

extern "C" void sub_1417c47f0(void) {
    try {
        DAT_1420d8a28 = (void*)vtbl_1417ee3f8;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420d8a28);
        ((Setting*)&DAT_1420d8a28)->Destroy();
    } catch (...) {
        throw;
    }
}
