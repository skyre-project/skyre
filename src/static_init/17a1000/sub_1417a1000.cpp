// name: Setting_fVatsLightColorR_VATS_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b9590 is the setting "fVatsLightColorR:VATS")
// sub_1417a1000: store vtable ptr into global, virtual-call on singleton with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420b9590;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417a1000(void) {
    try {
        DAT_1420b9590 = (void*)vtbl_1417ee3f8;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420b9590);
        ((Setting*)&DAT_1420b9590)->Destroy();
    } catch (...) {
        throw;
    }
}
