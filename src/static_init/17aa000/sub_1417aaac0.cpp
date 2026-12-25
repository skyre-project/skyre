// name: Setting_RegisterStaticInit  // src: GUESS (confidence: low) (assigns a global string pointer, fetches a singleton, calls a vtable slot to register it, then calls)
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bbde0;

extern "C" void sub_1417aaac0(void) {
    try {
        DAT_1420bbde0 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting(&DAT_1420bbde0);
        ((Setting*)&DAT_1420bbde0)->Destroy();
    } catch (...) {
        throw;
    }
}
