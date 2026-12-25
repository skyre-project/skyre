// name: Setting_bUseFuzzyPicking_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14209e490 is the setting "bUseFuzzyPicking:Interface")
// Stores a vtable into DAT_14209e490, calls vfunc+0x10 on sub_14019d780()'s result, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_14209e490;

extern "C" void sub_14174dd20(void) {
    try {
        Setting_bUseFuzzyPicking_Interface = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->RemoveSetting((void*)&Setting_bUseFuzzyPicking_Interface);
        ((Setting*)&Setting_bUseFuzzyPicking_Interface)->Destroy();
    } catch (...) {
        throw;
    }
}
