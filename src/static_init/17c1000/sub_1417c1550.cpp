// name: Setting_fLightLODDefaultStartFade_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d6aa0 is the setting "fLightLODDefaultStartFade:Display")
// Stores the INISettingCollection vtable into a global, invokes a virtual method on the object returned by sub_14019d780, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" char desc_1417ee3f8[];
extern "C" void* DAT_1420d6aa0;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417c1550() {
    try {
        DAT_1420d6aa0 = desc_1417ee3f8;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420d6aa0);
        ((Setting*)&DAT_1420d6aa0)->Destroy();
    } catch (...) {
        throw;
    }
}
