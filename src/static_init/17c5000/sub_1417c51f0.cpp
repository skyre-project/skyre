// name: Setting_fSnowSSSColorG_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8b78 is the setting "fSnowSSSColorG:Display")
// sub_1417c51f0: init global INISettingCollection setting vtable, dispatch slot 0x10 on singleton, then finalize.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d8b78;

extern "C" void sub_1417c51f0(void) {
    try {
        DAT_1420d8b78 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420d8b78);
        ((Setting*)&DAT_1420d8b78)->Destroy();
    } catch (...) {
        throw;
    }
}
