// name: Setting_fSnowSparklesColorR_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d89b0 is the setting "fSnowSparklesColorR:Display")
// sub_1417c4b60: store SettingT<INISettingCollection> vtable into global, virtual-dispatch on singleton, then finalize.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420d89b0;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417c4b60(void) {
    try {
        DAT_1420d89b0 = (void*)vtbl_1417ee3f8;
        INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v->RemoveSetting((void*)&DAT_1420d89b0);
        ((Setting*)&DAT_1420d89b0)->Destroy();
    } catch (...) {
        throw;
    }
}
