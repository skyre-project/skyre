// name: Setting_fFadeInThreshold_LOD_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077910 is the setting "fFadeInThreshold:LOD")
// Stores SettingT<INISettingCollection> vtable into global, dispatches vslot 0x10 on sub_14019d780() result, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stddef.h>

struct Setting;

extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_142077910;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_14173efb0(void) {
    try {
        DAT_142077910 = (void*)vtbl_1417ee3f8;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting(&DAT_142077910);
        ((Setting*)&DAT_142077910)->Destroy();
    } catch (...) {
        throw;
    }
}
