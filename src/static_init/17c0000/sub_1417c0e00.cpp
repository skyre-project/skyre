// name: Setting_fMeshLODLevel1FadeTreeDistance_Display_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d66f8 is the setting "fMeshLODLevel1FadeTreeDistance:Display")
// sub_1417c0e00: init SettingT<INIPrefSettingCollection> global vtable, register via factory slot +0x10, then finalize.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1420d66f8[];
extern "C" char DAT_1417efb70[];
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310

extern "C" void sub_1417c0e00() {
    try {
        *(void**)DAT_1420d66f8 = (void*)SettingT_INIPrefSettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
        v0->RemoveSetting((void*)DAT_1420d66f8);
        ((Setting*)DAT_1420d66f8)->Destroy();
    } catch (...) {
        throw;
    }
}
