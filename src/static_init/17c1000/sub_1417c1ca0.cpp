// name: Setting_fWindGrassMultiplier_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d6d28 is the setting "fWindGrassMultiplier:Display")
// sub_1417c1ca0: static init; set SettingT<INISettingCollection> vtable into DAT_1420d6d28, register via vfunc +0x10, then finalize.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char desc_1417ee3f8[];
extern "C" void* DAT_1420d6d28;

extern "C" void sub_1417c1ca0(void) {
    try {
        DAT_1420d6d28 = (void*)desc_1417ee3f8;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420d6d28);
        ((Setting*)&DAT_1420d6d28)->Destroy();
    } catch (...) {
        throw;
    }
}
