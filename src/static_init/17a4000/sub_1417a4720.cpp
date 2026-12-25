// name: Setting_fTweenCamZoomSpeed_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba778 is the setting "fTweenCamZoomSpeed:Camera")
// sub_1417a4720: store INISettingCollection vftable into global, call getter and vslot+0x10 with it, then call sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char desc_1417ee3f8[];
extern "C" void* DAT_1420ba778;

extern "C" void sub_1417a4720(void) {
    try {
        DAT_1420ba778 = (void*)desc_1417ee3f8;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420ba778);
        ((Setting*)&DAT_1420ba778)->Destroy();
    } catch (...) {
        throw;
    }
}
