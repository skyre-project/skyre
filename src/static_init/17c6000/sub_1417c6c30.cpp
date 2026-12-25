// name: Setting_fSplitOverlap_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d94e0 is the setting "fSplitOverlap:Display")
// sub_1417c6c30: stores SettingT<INISettingCollection> vtable into global, virtual-dispatches on sub_14019d780() result, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d94e0;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417c6c30(void) {
    try {
        Setting_fSplitOverlap_Display = SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&Setting_fSplitOverlap_Display);
        ((Setting*)&Setting_fSplitOverlap_Display)->Destroy();
    } catch (...) {
        throw;
    }
}
