// name: Setting_fUIPlayerSceneLight3Radius_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc050 is the setting "fUIPlayerSceneLight3Radius:Interface")
// Sets global setting vtable, calls singleton vslot+0x10 with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bc050;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417ab240(void) {
    try {
        DAT_1420bc050 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420bc050);
        ((Setting*)&DAT_1420bc050)->Destroy();
    } catch (...) {
        throw;
    }
}
