// name: Setting_rUIMistMenu_AmbientYNegRGB_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb6b0 is the setting "rUIMistMenu_AmbientYNegRGB:Interface")
// sub_1417a9490: store SettingT<INISettingCollection> vftable into global, virtual-dispatch on sub_14019d780() result, then finalize via sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bb6b0;

extern "C" void sub_1417a9490(void) {
    try {
        DAT_1420bb6b0 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420bb6b0);
        ((Setting*)&DAT_1420bb6b0)->Destroy();
    } catch (...) {
        throw;
    }
}
