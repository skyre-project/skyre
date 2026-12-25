// name: Setting_fMagic3DItemPosScaleWide_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb218 is the setting "fMagic3DItemPosScaleWide:Interface")
// sub_1417a7fc0: init INI setting-collection global vtable, invoke virtual slot 0x10 on sub_14019d780() result, then sub_140fc2320(&global)
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bb218;

extern "C" void sub_1417a7fc0(void) {
    try {
        DAT_1420bb218 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420bb218);
        ((Setting*)&DAT_1420bb218)->Destroy();
    } catch (...) {
        throw;
    }
}
