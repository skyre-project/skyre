// name: Setting_fMapMenuOverlayScale_MapMenu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc5e8 is the setting "fMapMenuOverlayScale:MapMenu")
// sub_1417ac880: store vtable into DAT_1420bc5e8, dispatch vslot+0x10 on sub_14019d780() result, then sub_140fc2320(&DAT_1420bc5e8).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bc5e8;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void sub_1417ac880() {
    try {
        DAT_1420bc5e8 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v->RemoveSetting((void*)&DAT_1420bc5e8);
        ((Setting*)&DAT_1420bc5e8)->Destroy();
    } catch (...) {
        throw;
    }
}
