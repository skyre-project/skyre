// name: Setting_iNumHotkeys_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb110 is the setting "iNumHotkeys:Controls")
// Stores a vtable pointer into DAT_1420bb110, invokes a virtual on sub_14019d780()'s result, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420bb110;

extern "C" void sub_1417a7cf0(void) {
    try {
        DAT_1420bb110 = (void*)vtbl_1417ee3f8;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420bb110);
        ((Setting*)&DAT_1420bb110)->Destroy();
    } catch (...) {
        throw;
    }
}
