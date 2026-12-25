// name: Setting_fHorseOffsetY_Cart_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14209e058 is the setting "fHorseOffsetY:Cart")
// sub_14174d580: init global INISettingCollection setting vtable, dispatch slot 0x10 on sub_14019d780() result, then sub_140fc2320(&global)
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417ee3f8[];
extern "C" char DAT_14209e058[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_14174d580(void) {
    try {
        *(void**)DAT_14209e058 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)DAT_14209e058);
        ((Setting*)DAT_14209e058)->Destroy();
    } catch (...) {
        throw;
    }
}
