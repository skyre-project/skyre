// name: Setting_fLowestDynamicHeightRatio_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d0448 is the setting "fLowestDynamicHeightRatio:Display")
// sub_1417b32a0: set global settings vptr, call singleton vfunc +0x10 with &global, then sub_140fc2320(&global)
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char vtbl_1417ee3f8[];
extern "C" char DAT_1420d0448[];

extern "C" void sub_1417b32a0(void) {
    try {
        *(void**)DAT_1420d0448 = (void*)vtbl_1417ee3f8;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)DAT_1420d0448);
        ((Setting*)DAT_1420d0448)->Destroy();
    } catch (...) {
        throw;
    }
}
