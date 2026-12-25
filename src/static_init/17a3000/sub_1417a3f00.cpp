// name: Setting_bReturnTo1stPersonFromVanity_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba700 is the setting "bReturnTo1stPersonFromVanity:Camera")
// sub_1417a3f00: store INISettingCollection vtable into DAT_1420ba700, virtual-dispatch on sub_14019d780() result, then call sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_1417ee3f8[];
extern "C" char DAT_1420ba700[];
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417a3f00(void) {
    try {
        *(void**)DAT_1420ba700 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)DAT_1420ba700);
        ((Setting*)DAT_1420ba700)->Destroy();
    } catch (...) {
        throw;
    }
}
